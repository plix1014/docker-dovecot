# use the unbound container (fixed IP in network dec, see docker-compose.yml)
dns {
  nameserver = ["172.30.53.53:53"];
}
