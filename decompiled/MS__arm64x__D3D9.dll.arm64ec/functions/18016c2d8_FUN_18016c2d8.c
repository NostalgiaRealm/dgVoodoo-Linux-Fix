/*
 * FUN_18016c2d8 at 18016c2d8
 * undefined FUN_18016c2d8(void)
 * Address ranges: 18016c2d8-18016c38b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18016c2d8(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  code *extraout_x11;
  
  uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar4,0);
  if (param_2 < param_3) {
    lVar2 = param_1 + 0x6360;
    uVar5 = param_2 << 2;
    uVar6 = param_2;
    do {
      uVar3 = uVar5 + param_2 * -4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(lVar2 + (ulonglong)uVar5 * 4) =
           *(undefined4 *)(param_4 + (ulonglong)uVar3 * 4);
      *(undefined4 *)(lVar2 + (ulonglong)(uVar5 + 1) * 4) =
           *(undefined4 *)(param_4 + (ulonglong)(uVar3 + 1) * 4);
      uVar1 = uVar5 + 2;
      uVar5 = uVar5 + 4;
      *(undefined4 *)(lVar2 + (ulonglong)uVar1 * 4) =
           *(undefined4 *)(param_4 + (ulonglong)(uVar3 + 2) * 4);
    } while (uVar6 < param_3);
  }
  *(undefined1 *)(param_1 + 0xf6b7) = 1;
  return;
}

