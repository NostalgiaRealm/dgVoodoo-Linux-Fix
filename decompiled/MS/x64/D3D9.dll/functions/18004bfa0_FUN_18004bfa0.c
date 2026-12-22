/*
 * FUN_18004bfa0 at 18004bfa0
 * undefined __fastcall FUN_18004bfa0(longlong * param_1, ulonglong param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 18004bfa0-18004c00d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bfa0(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x158;
  *(undefined8 *)(lVar2 + *param_1) = param_3;
  FUN_1800fa6b0((undefined8 *)(*param_1 + 8 + lVar2),param_4,0x148);
  puVar1 = (undefined8 *)FUN_1800f9ccc(0x148);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800fa6b0(puVar1,param_4,0x148);
  }
  *(undefined8 **)(lVar2 + 0x150 + *param_1) = puVar1;
  return;
}

