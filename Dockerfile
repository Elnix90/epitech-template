FROM ubuntu:26.04

RUN apt-get update && apt-get install -y --no-install-recommends \
    build-essential make libcrypt-dev curl ca-certificates software-properties-common llvm fish \
    && rm -rf /var/lib/apt/lists/*

RUN add-apt-repository -y -s ppa:epitech/ppa
RUN add-apt-repository -y -s universe
RUN apt install -y epitech-cpool

WORKDIR /app
