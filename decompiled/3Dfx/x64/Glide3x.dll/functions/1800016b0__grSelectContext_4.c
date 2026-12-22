/*
 * _grSelectContext@4 at 1800016b0
 * bool __fastcall _grSelectContext@4(int param_1)
 * Address ranges: 1800016b0-1800016c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _grSelectContext_4(int param_1)

{
  undefined *puVar1;
  
                    /* 0x16b0  62  _grSelectContext@4
                       0x16b0  162  grSelectContext */
  puVar1 = FUN_1800067fc();
  return param_1 == *(int *)(puVar1 + 0x58);
}

