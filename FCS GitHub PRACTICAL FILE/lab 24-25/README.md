# Fundamentals of Computer Science (26CSE0107)

**Subject Code:** 26CSE0107

## Experiment 11 (Lab 24-25): Creating and Configuring a Cloud Virtual Machine

### Aim
Create and configure a cloud-based virtual machine and perform basic Linux operations on it.

### Details
A cloud VM is a virtual server on the provider's hardware (IaaS). Google Compute Engine was used: Compute Engine -> VM instances -> Create Instance (name `focs-vm`, machine type e2-micro, boot disk Ubuntu 22.04 LTS, SSH enabled), then connect with the SSH button or `gcloud compute ssh focs-vm`. Stop or delete the VM afterwards to avoid charges.

### Output Screenshots
**Steps to create and connect to a cloud VM**

![Steps to create and connect to a cloud VM](output-1.png)

**Checking VM configuration (OS, CPU, memory, disk) after logging in to the cloud VM**

![Checking VM configuration (OS, CPU, memory, disk) after logging in to the cloud VM](output-2.png)

**Basic Linux operations performed on the cloud VM**

![Basic Linux operations performed on the cloud VM](output-3.png)

### Files in this folder
- `README.md`
- `commands.md`
- `output-1.png`
- `output-2.png`
- `output-3.png`
