/*
 * FUN_18005783c at 18005783c
 * undefined __fastcall FUN_18005783c(longlong param_1, longlong param_2, int param_3)
 * Address ranges: 18005783c-18005789f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005783c(longlong param_1,longlong param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  uVar1 = (param_3 + -1 + uVar1 & -uVar1) / uVar1;
  uVar2 = FUN_18005bb18(param_1,*(longlong *)(param_2 + 0x18),*(byte **)(param_2 + 0x20),
                        *(uint *)(param_2 + 0x2c),uVar1);
  if (uVar2 != 0xffffffff) {
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + uVar1;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + uVar1 * *(int *)(param_1 + 0x40);
  }
  return;
}

