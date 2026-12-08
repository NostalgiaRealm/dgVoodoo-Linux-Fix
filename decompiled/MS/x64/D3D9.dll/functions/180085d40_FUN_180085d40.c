/*
 * FUN_180085d40 at 180085d40
 * undefined __fastcall FUN_180085d40(undefined8 param_1, longlong param_2, longlong * param_3)
 * Address ranges: 180085d40-180085e06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180085d40(undefined8 param_1,longlong param_2,longlong *param_3)

{
  if (*(int *)(param_2 + 0x484) != -1) {
    FUN_1800ee320((uint *)(param_2 + 0x20),param_3,0x37,param_2 + 0x350);
    FUN_1800ecf70(param_2 + 0x20,*(uint *)(param_2 + 800));
    *(undefined4 *)(param_2 + 800) = 0;
  }
  return;
}

