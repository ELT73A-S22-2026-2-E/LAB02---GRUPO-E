# elt73a - ambiente de build e simulação do ESP32 (as mesmas versões do CI do Lab 10)
FROM python:3.12-slim

# Versão fixa do PlatformIO Core, como a plataforma no platformio.ini
ARG PIO_VERSION=6.2.0
# Versão fixa do wokwi-cli (a mesma do Lab 10)
ARG WOKWI_CLI_VERSION=v0.28.1

# curl: baixar o wokwi-cli · git: bibliotecas do PlatformIO vindas de repositórios
RUN apt-get update \
 && apt-get install -y --no-install-recommends curl ca-certificates git \
 && rm -rf /var/lib/apt/lists/*

RUN pip install --no-cache-dir "platformio==${PIO_VERSION}"

# wokwi-cli: um único executável Linux, publicado no GitHub do Wokwi
RUN curl -fsSL -o /usr/local/bin/wokwi-cli \
      https://github.com/wokwi/wokwi-cli/releases/download/${WOKWI_CLI_VERSION}/wokwi-cli-linuxstatic-x64 \
 && chmod +x /usr/local/bin/wokwi-cli \
 && wokwi-cli --version

WORKDIR /projeto
CMD ["pio", "--version"]