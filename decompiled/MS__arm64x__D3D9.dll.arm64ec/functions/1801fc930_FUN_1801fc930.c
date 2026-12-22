/*
 * FUN_1801fc930 at 1801fc930
 * undefined FUN_1801fc930(void)
 * Address ranges: 1801fc930-1801fcaf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801fc930(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  uint uVar1;
  float *pfVar2;
  longlong lVar3;
  longlong lVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte bVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  longlong extraout_x15;
  float fVar11;
  undefined1 auVar12 [16];
  
  auVar12 = FUN_180101f10();
  lVar8 = auVar12._8_8_;
  lVar4 = extraout_x15 * -0x10;
  thunk_FUN_18021cdd8(auVar12._0_8_ + 0x620);
  *(undefined1 *)(lVar8 + 0xd69) = 1;
  uVar9 = 0;
  do {
    pfVar2 = (float *)(param_3 + uVar9 * 0xc);
    lVar3 = lVar8 + uVar9 * 0xc;
    fVar11 = (float)uVar9 / 255.0;
    *(float *)(lVar3 + 0x40) = *pfVar2;
    *(float *)(lVar3 + 0x44) = pfVar2[1];
    *(float *)(lVar3 + 0x48) = pfVar2[2];
    if (((0.003921569 <= ABS(*pfVar2 - fVar11)) || (0.003921569 <= ABS(pfVar2[1] - fVar11))) ||
       (bVar10 = 1, 0.003921569 <= ABS(pfVar2[2] - fVar11))) {
      bVar10 = 0;
    }
    uVar1 = (int)uVar9 + 1;
    uVar9 = (ulonglong)uVar1;
    *(byte *)(lVar8 + 0xd69) = *(byte *)(lVar8 + 0xd69) & bVar10;
    puVar5 = __hybrid_os_arm64x_dispatch_icall;
  } while (uVar1 < 0x100);
  *(undefined8 *)(&stack0xffffffffffffffc0 + lVar4) = 0;
  uVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar7,&stack0xffffffffffffffc0 + lVar4);
  if (*(longlong *)(&stack0xffffffffffffffc0 + lVar4) != 0) {
    if (*(char *)(lVar8 + 0xd68) == '\0') {
      uVar7 = (*(code *)puVar5)(0x18021e000);
      iVar6 = (*extraout_x11_00)(uVar7,&stack0xffffffffffffffc8 + lVar4);
      if (iVar6 == 0) {
        (*(code *)puVar5)(0x18021e000);
        (*extraout_x11_01)(*(undefined4 *)(&stack0xffffffffffffffd0 + lVar4),
                           *(undefined4 *)(&stack0xffffffffffffffcc + lVar4),param_4,
                           *(undefined4 *)(&stack0xffffffffffffffd4 + lVar4),
                           &stack0xffffffffffffffd8 + lVar4,&stack0x00000ff8 + lVar4,param_3);
        uVar7 = (*(code *)puVar5)(0x18021e000);
        (*extraout_x11_02)(uVar7,&stack0x00000fe0 + lVar4);
      }
    }
    (*(code *)puVar5)(0x18021e000);
    (*extraout_x11_03)();
  }
  thunk_FUN_18021cdec(auVar12._0_8_ + 0x620);
  return;
}

