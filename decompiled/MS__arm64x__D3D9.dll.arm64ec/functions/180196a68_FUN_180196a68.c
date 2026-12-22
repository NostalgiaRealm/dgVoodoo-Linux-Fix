/*
 * FUN_180196a68 at 180196a68
 * undefined FUN_180196a68(void)
 * Address ranges: 180196a68-180196b63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180196a68(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  code *extraout_x11;
  longlong extraout_x15;
  undefined1 auVar10 [16];
  
  auVar10 = FUN_180101f10();
  lVar4 = extraout_x15 * -0x10;
  if (param_3 == 0) {
    FUN_18021cd00(&stack0xffffffffffffffe0 + lVar4,0,0x1000);
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    do {
      pbVar1 = (byte *)(param_3 + uVar9 * 4);
      uVar2 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar2;
      bVar3 = pbVar1[1];
      *(float *)(&stack0xffffffffffffffe0 + uVar8 * 4 + lVar4) = (float)pbVar1[2];
      iVar7 = (int)uVar8;
      *(float *)(&stack0xffffffffffffffe0 + (ulonglong)(iVar7 + 1) * 4 + lVar4) = (float)bVar3;
      *(float *)(&stack0xffffffffffffffe0 + (ulonglong)(iVar7 + 2) * 4 + lVar4) = (float)*pbVar1;
      uVar8 = (ulonglong)(iVar7 + 4);
      *(float *)(&stack0xffffffffffffffe0 + (ulonglong)(iVar7 + 3) * 4 + lVar4) = (float)pbVar1[3];
    } while (uVar2 < 0x100);
  }
  lVar6 = auVar10._0_8_ + (auVar10._8_8_ & 0xffffffff) * 8 + 0x1d000;
  uVar5 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar5,*(undefined8 *)(lVar6 + 0x108),0,0,&stack0xffffffffffffffe0 + lVar4,0x400,
                  0x400);
  return;
}

