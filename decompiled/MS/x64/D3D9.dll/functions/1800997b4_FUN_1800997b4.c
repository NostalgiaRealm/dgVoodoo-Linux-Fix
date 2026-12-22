/*
 * FUN_1800997b4 at 1800997b4
 * undefined __fastcall FUN_1800997b4(longlong param_1, longlong * param_2)
 * Address ranges: 1800997b4-1800997ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800997b4(longlong param_1,longlong *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
  if (iVar1 == 1) {
    FUN_1800f39d4((longlong *)(*(longlong *)(param_1 + 0xc) + 0x18f8),param_2);
  }
  return;
}

