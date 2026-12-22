/*
 * FUN_180009ab8 at 180009ab8
 * undefined __fastcall FUN_180009ab8(longlong param_1)
 * Address ranges: 180009ab8-180009b56
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180009ab8(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 local_168 [352];
  
  lVar1 = *(longlong *)(param_1 + 0x228);
  *(undefined8 *)(lVar1 + 0x3270) = 0;
  *(undefined8 *)(lVar1 + 0x3278) = 0x3f80000000000000;
  *(undefined8 *)(lVar1 + 0x3280) = 0;
  *(undefined8 *)(lVar1 + 0x3288) = 0;
  *(undefined8 *)(lVar1 + 0x3290) = 0x3f80000000000000;
  *(undefined8 *)(lVar1 + 0x3298) = 0x3f800000;
  *(undefined8 *)(lVar1 + 0x32a0) = 0x3f80000000000000;
  *(undefined8 *)(lVar1 + 0x32a8) = 0;
  *(undefined8 *)(lVar1 + 0x32b0) = 0x3f800000;
  *(undefined8 *)(lVar1 + 0x32b8) = 0x3f80000000000000;
  puVar2 = (undefined8 *)FUN_180008e1c(local_168,lVar1 + 0x3270);
  FUN_180060130((undefined8 *)(param_1 + 8),puVar2,0x160);
  return;
}

