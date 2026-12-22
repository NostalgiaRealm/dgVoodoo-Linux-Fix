/*
 * _guGammaCorrectionRGB@12 at 180005b30
 * undefined __cdecl _guGammaCorrectionRGB@12(float param_1, float param_2, float param_3)
 * Address ranges: 180005b30-180005c57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guGammaCorrectionRGB_12(float param_1,float param_2,float param_3)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  int extraout_w1;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong extraout_x13;
  longlong extraout_x13_00;
  longlong extraout_x13_01;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  double extraout_d22;
  double extraout_d22_00;
  
                    /* 0x5b30  100  _guGammaCorrectionRGB@12
                       0x5b30  200  guGammaCorrectionRGB */
  lVar1 = FUN_180008d78();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180063ef0((uint *)(lVar1 + 0x60));
    fVar9 = 1.0;
    lVar7 = *(longlong *)(lVar1 + 0x18);
    fVar10 = 255.0;
    lVar6 = 0x11e8;
    uVar3 = 1;
    lVar4 = lVar7 + 0x11f0;
    *(undefined4 *)(lVar7 + 0x11f0) = 0;
    *(undefined8 *)(lVar7 + 0x11e8) = 0;
    lVar5 = lVar7 + 0x11e8;
    lVar7 = lVar7 + 0x11ec;
    dVar13 = (double)(1.0 / param_1);
    dVar12 = (double)(1.0 / param_2);
    dVar11 = (double)(1.0 / param_3);
    do {
      auVar8 = FUN_180036fb0((double)((float)uVar3 / fVar10),dVar13);
      fVar14 = fVar9;
      if ((float)auVar8._0_8_ <= fVar9) {
        fVar14 = (float)auVar8._0_8_;
      }
      *(float *)(lVar5 + extraout_x13 * 4) = fVar14;
      auVar8 = FUN_180036fb0(extraout_d22,dVar12);
      fVar14 = fVar9;
      if ((float)auVar8._0_8_ <= fVar9) {
        fVar14 = (float)auVar8._0_8_;
      }
      *(float *)(lVar7 + extraout_x13_00 * 4) = fVar14;
      auVar8 = FUN_180036fb0(extraout_d22_00,dVar11);
      uVar3 = extraout_w1 + 1;
      fVar14 = fVar9;
      if ((float)auVar8._0_8_ <= fVar9) {
        fVar14 = (float)auVar8._0_8_;
      }
      *(float *)(lVar4 + extraout_x13_01 * 4) = fVar14;
    } while (uVar3 < 0x100);
    plVar2 = *(longlong **)(lVar1 + 0x18);
    (**(code **)(*plVar2 + 0x68))(plVar2,(longlong)plVar2 + lVar6);
    FUN_180063ee0((uint *)(lVar1 + 0x60));
  }
  return;
}

