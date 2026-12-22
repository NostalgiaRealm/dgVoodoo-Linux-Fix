/*
 * FUN_10060100 at 10060100
 * undefined FUN_10060100(void)
 * Address ranges: 10060100-10060147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10060100(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*param_1 + 0xd2);
  if (iVar1 == 2) {
    uVar2 = 1;
  }
  else if (iVar1 == 3) {
    uVar2 = 2;
  }
  else if (iVar1 == 4) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

