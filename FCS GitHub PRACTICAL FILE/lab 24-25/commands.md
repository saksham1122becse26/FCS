# Commands - Experiment 11: Creating and Configuring a Cloud Virtual Machine

```bash
# Connect to the VM
gcloud compute ssh focs-vm

# Check VM configuration
hostname
cat /etc/os-release | head -2
uname -a
lscpu | grep -E "Architecture|^CPU\(s\)|Model name|Hypervisor"
free -h
df -h / | head -2

# Basic Linux operations
mkdir cloud_lab; cd cloud_lab
echo "Hello from my Cloud VM" > hello.txt
cat hello.txt
ls -l
pwd
whoami
date
```
