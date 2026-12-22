/*
 * FUN_180093390 at 180093390
 * undefined __fastcall FUN_180093390(longlong param_1, int param_2, undefined8 * param_3)
 * Address ranges: 180093390-1800933de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180093390(longlong param_1,int param_2,undefined8 *param_3)

{
  FUN_1800e31b0(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1558),
                *(longlong **)(param_1 + 0x1cf70),
                (longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1710),param_2 * 0x1000,
                param_2 * 0x1000 + 0x1000,param_3,'\0','\0');
  return;
}

