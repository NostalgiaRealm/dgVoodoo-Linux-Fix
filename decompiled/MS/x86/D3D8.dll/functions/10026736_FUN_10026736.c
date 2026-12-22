/*
 * FUN_10026736 at 10026736
 * undefined __fastcall FUN_10026736(int param_1)
 * Address ranges: 10026736-10026783
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10026736(int param_1)

{
  undefined1 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = FUN_10025591(param_1);
  local_8 = *(ushort *)(param_1 + 0xe) - 1;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x38))
                    (*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
                     *(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8),&local_14);
  *(undefined1 *)(param_1 + 0xae) = uVar1;
  return;
}

