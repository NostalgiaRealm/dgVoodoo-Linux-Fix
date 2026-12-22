/*
 * FUN_10060c20 at 10060c20
 * undefined FUN_10060c20(void)
 * Address ranges: 10060c20-10060c8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10060c20(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3a8) + param_2 * 0x1510 + 0x520);
  if (iVar1 == 0xa000) {
    uVar2 = 1;
  }
  else if (iVar1 == 0xa100) {
    uVar2 = 2;
  }
  else if (iVar1 == 0xb000) {
    uVar2 = 3;
  }
  else if (iVar1 == 0xb100) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

