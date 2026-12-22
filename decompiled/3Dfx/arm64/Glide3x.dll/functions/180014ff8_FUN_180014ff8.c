/*
 * FUN_180014ff8 at 180014ff8
 * undefined __cdecl FUN_180014ff8(longlong * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, char param_7)
 * Address ranges: 180014ff8-18001507b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014ff8(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,char param_7)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined4 *)(param_1 + 0x5ac) = param_6;
  *(undefined4 *)(param_1 + 0x5aa) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x2d54) = param_3;
  *(undefined4 *)(param_1 + 0x5ab) = param_4;
  *(undefined4 *)((longlong)param_1 + 0x2d5c) = param_5;
  *(uint *)(param_1 + 0x5a0) = -(uint)(param_7 != '\0');
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

