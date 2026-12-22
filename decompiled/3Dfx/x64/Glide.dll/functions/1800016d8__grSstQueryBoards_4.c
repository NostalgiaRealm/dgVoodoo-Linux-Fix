/*
 * _grSstQueryBoards@4 at 1800016d8
 * undefined __fastcall _grSstQueryBoards@4(undefined4 * param_1)
 * Address ranges: 1800016d8-18000170b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grSstQueryBoards_4(undefined4 *param_1)

{
  undefined *puVar1;
  
                    /* 0x16d8  77  _grSstQueryBoards@4
                       0x16d8  238  grSstQueryBoards */
  puVar1 = FUN_180014d60();
  FUN_180014f3c((longlong)puVar1);
  FUN_18005cd34((undefined1 *)(param_1 + 1),0,0x90);
  *param_1 = 1;
  return;
}

