/*
 * FUN_10060b00 at 10060b00
 * undefined FUN_10060b00(void)
 * Address ranges: 10060b00-10060b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10060b00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = param_1 + 0x1378;
  uVar3 = FUN_10046470(iVar1);
  if ((uVar3 & 1) == 0) {
    FUN_100463c8(iVar1);
  }
  piVar2 = (int *)(param_1 + 0x14fc);
  FUN_100639f0(*piVar2 + 4,0);
  iVar1 = *piVar2;
  FUN_1005a388(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

