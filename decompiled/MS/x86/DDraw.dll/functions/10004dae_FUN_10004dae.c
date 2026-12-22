/*
 * FUN_10004dae at 10004dae
 * int __fastcall FUN_10004dae(uint param_1, uint param_2)
 * Address ranges: 10004dae-10004dc6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10004dae(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  uVar1 = 1;
  if (param_2 != 0) {
    uVar1 = param_2;
  }
  for (; uVar1 != 0; uVar1 = uVar1 >> 1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

