/*
 * FUN_1800310b0 at 1800310b0
 * undefined FUN_1800310b0(void)
 * Address ranges: 1800310b0-180031297
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800310b0(longlong *param_1,undefined1 (*param_2) [16])

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  float fVar12;
  undefined1 auVar10 [16];
  float fVar13;
  float fVar14;
  
  plVar5 = (longlong *)param_1[0x1f36];
  if (plVar5 == (longlong *)0x0) {
    plVar5 = (longlong *)param_1[0x1f3a];
  }
  auVar10 = NEON_ucvtf(*param_2,4);
  fVar13 = auVar10._12_4_;
  fVar12 = auVar10._8_4_;
  fVar11 = auVar10._4_4_;
  fVar9 = auVar10._0_4_;
  if ((((*(float *)(param_1 + 0x1d6) != fVar9) || (*(float *)((longlong)param_1 + 0xeb4) != fVar11))
      || (*(float *)(param_1 + 0x1d7) != fVar12)) ||
     (((*(float *)((longlong)param_1 + 0xebc) != fVar13 ||
       (*(float *)(param_1 + 0x1d8) != *(float *)param_2[1])) ||
      ((*(float *)((longlong)param_1 + 0xec4) != *(float *)(param_2[1] + 4) ||
       (*(char *)((longlong)param_1 + 0x7665) != '\0')))))) {
    (**(code **)(*param_1 + 0x1d8))(param_1,0);
    if (plVar5 == (longlong *)0x0) {
      fVar14 = 1.0;
      fVar6 = 1.0;
    }
    else {
      uVar4 = *(uint *)((longlong)plVar5 + 0x24);
      uVar3 = (**(code **)(*plVar5 + 0x40))(plVar5,0);
      uVar1 = *(uint *)(plVar5 + 5);
      fVar6 = (float)uVar3 / (float)uVar4;
      uVar4 = (**(code **)(*plVar5 + 0x48))(plVar5,0);
      fVar14 = (float)uVar4 / (float)uVar1;
    }
    *(float *)(param_1 + 0x1d7) = fVar12;
    *(float *)((longlong)param_1 + 0xebc) = fVar13;
    *(float *)(param_1 + 0x1d6) = fVar9;
    *(float *)((longlong)param_1 + 0xeb4) = fVar11;
    *(float *)(param_1 + 0x1dc) = fVar6 * fVar9;
    *(float *)((longlong)param_1 + 0xee4) = fVar14 * fVar11;
    *(float *)(param_1 + 0x1dd) = fVar6 * fVar12;
    *(float *)((longlong)param_1 + 0xeec) = fVar14 * fVar13;
    uVar7 = *(undefined4 *)param_2[1];
    cVar2 = *(char *)((longlong)param_1 + 0x12);
    *(undefined4 *)(param_1 + 0x1de) = uVar7;
    *(undefined4 *)(param_1 + 0x1d8) = uVar7;
    uVar7 = *(undefined4 *)(param_2[1] + 4);
    fVar9 = fVar12;
    if (cVar2 == '\0') {
      fVar9 = fVar6 * fVar12;
    }
    *(undefined1 *)((longlong)param_1 + 0xf68e) = 1;
    fVar11 = fVar13;
    if (cVar2 == '\0') {
      fVar11 = fVar14 * fVar13;
    }
    *(undefined4 *)((longlong)param_1 + 0xef4) = uVar7;
    *(undefined4 *)((longlong)param_1 + 0xec4) = uVar7;
    fVar8 = 0.5;
    if (cVar2 == '\0') {
      fVar14 = 0.5;
    }
    else {
      fVar14 = fVar14 * 0.5;
      fVar8 = fVar6 * 0.5;
    }
    *(undefined1 *)((longlong)param_1 + 0xf691) = 1;
    *(float *)(param_1 + 0x1e2) = fVar8;
    *(float *)((longlong)param_1 + 0xf14) = fVar14;
    *(undefined1 *)((longlong)param_1 + 0xf6b4) = 1;
    *(float *)(param_1 + 0xd2c) = fVar9;
    *(float *)((longlong)param_1 + 0x6964) = fVar11;
    *(float *)(param_1 + 0xd27) = fVar12;
    *(float *)((longlong)param_1 + 0x693c) = fVar13;
    *(float *)(param_1 + 0xa36) = fVar9;
    *(float *)((longlong)param_1 + 0x51b4) = -fVar11;
    FUN_180056530(param_1);
    *(undefined1 *)((longlong)param_1 + 0x7665) = 0;
  }
  return;
}

