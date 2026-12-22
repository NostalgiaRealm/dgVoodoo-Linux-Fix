/*
 * FUN_1801526f0 at 1801526f0
 * undefined FUN_1801526f0(void)
 * Address ranges: 1801526f0-18015272f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801526f0(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = (param_2 & 0xffffffff) * 0x158;
  *(undefined8 *)(*param_1 + lVar1) = param_3;
                    /* WARNING: Subroutine does not return */
  thunk_FUN_180101c48(lVar1 + *param_1 + 8,param_4,0x148);
}

