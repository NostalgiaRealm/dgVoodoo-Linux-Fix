/*
 * FUN_180084de4 at 180084de4
 * undefined __fastcall FUN_180084de4(undefined8 param_1, longlong param_2, longlong * param_3)
 * Address ranges: 180084de4-180084ea6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180084de4(undefined8 param_1,longlong param_2,longlong *param_3)

{
  if (*(int *)(param_2 + 0x484) != -1) {
    FUN_1800ebf34((uint *)(param_2 + 0x20),param_3,0x37,param_2 + 0x350);
    FUN_1800eab60(param_2 + 0x20,*(uint *)(param_2 + 800));
    *(undefined4 *)(param_2 + 800) = 0;
  }
  return;
}

