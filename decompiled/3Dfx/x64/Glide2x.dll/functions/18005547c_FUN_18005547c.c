/*
 * FUN_18005547c at 18005547c
 * undefined __fastcall FUN_18005547c(longlong param_1, longlong param_2, int param_3)
 * Address ranges: 18005547c-1800554df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005547c(longlong param_1,longlong param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  uVar1 = (param_3 + -1 + uVar1 & -uVar1) / uVar1;
  uVar2 = FUN_180059758(param_1,*(longlong *)(param_2 + 0x18),*(byte **)(param_2 + 0x20),
                        *(uint *)(param_2 + 0x2c),uVar1);
  if (uVar2 != 0xffffffff) {
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + uVar1;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + uVar1 * *(int *)(param_1 + 0x40);
  }
  return;
}

