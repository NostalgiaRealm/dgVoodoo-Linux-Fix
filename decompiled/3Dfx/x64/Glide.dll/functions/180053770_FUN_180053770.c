/*
 * FUN_180053770 at 180053770
 * uint __fastcall FUN_180053770(longlong param_1, longlong param_2, int param_3)
 * Address ranges: 180053770-1800537c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180053770(longlong param_1,longlong param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x28);
  uVar1 = (param_3 + -1 + uVar2 & -uVar2) / uVar2;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_18005b118((ulonglong)-uVar2,*(longlong *)(param_2 + 0x10),*(byte **)(param_2 + 0x18)
                          ,*(uint *)(param_2 + 0x24),uVar1);
    if (uVar2 != 0xffffffff) {
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + uVar1;
    }
  }
  return uVar2;
}

