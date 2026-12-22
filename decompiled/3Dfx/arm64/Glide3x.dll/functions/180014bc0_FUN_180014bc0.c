/*
 * FUN_180014bc0 at 180014bc0
 * undefined __cdecl FUN_180014bc0(longlong param_1, longlong param_2, longlong param_3, uint param_4, uint param_5)
 * Address ranges: 180014bc0-180014c1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014bc0(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint param_5)

{
  *(longlong *)(param_1 + 0x250) = param_2;
  *(longlong *)(param_1 + 0x260) = param_2;
  *(longlong *)(param_1 + 0x268) = param_3;
  if ((param_4 & 1) == 0) {
    *(ulonglong *)(param_1 + 0x260) =
         param_2 + (ulonglong)(0x4000 - *(int *)(param_1 + 0x234)) * 0x50;
  }
  else {
    *(undefined4 *)(param_1 + 0x234) = 0x4000;
    *(undefined4 *)(param_1 + 0x270) = 0;
  }
  *(longlong *)(param_1 + 0x240) = param_3;
  if ((param_5 & 1) == 0) {
    param_3 = param_3 + (ulonglong)(0x4000 - *(int *)(param_1 + 0x238)) * 4;
    *(longlong *)(param_1 + 0x268) = param_3;
  }
  else {
    *(undefined4 *)(param_1 + 0x238) = 0x4000;
  }
  *(longlong *)(param_1 + 0x248) = param_3;
  return;
}

