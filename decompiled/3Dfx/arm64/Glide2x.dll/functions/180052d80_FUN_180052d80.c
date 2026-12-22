/*
 * FUN_180052d80 at 180052d80
 * undefined __cdecl FUN_180052d80(undefined8 param_1, undefined8 param_2, longlong param_3, undefined8 * param_4)
 * Address ranges: 180052d80-180052f0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180052d80(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 *param_4)

{
  uint uVar1;
  float *pfVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  byte bVar9;
  longlong extraout_x15;
  float fVar10;
  undefined1 auVar11 [16];
  
  auVar11 = FUN_180001240();
  lVar7 = auVar11._8_8_;
  lVar4 = extraout_x15 * -0x10;
  EnterCriticalSection((LPCRITICAL_SECTION)(auVar11._0_8_ + 0x620));
  *(undefined1 *)(lVar7 + 0xd69) = 1;
  uVar8 = 0;
  do {
    pfVar2 = (float *)(param_3 + uVar8 * 0xc);
    lVar3 = lVar7 + uVar8 * 0xc;
    fVar10 = (float)uVar8 / 255.0;
    *(float *)(lVar3 + 0x40) = *pfVar2;
    *(float *)(lVar3 + 0x44) = pfVar2[1];
    *(float *)(lVar3 + 0x48) = pfVar2[2];
    if (((0.003921569 <= ABS(*pfVar2 - fVar10)) || (0.003921569 <= ABS(pfVar2[1] - fVar10))) ||
       (bVar9 = 1, 0.003921569 <= ABS(pfVar2[2] - fVar10))) {
      bVar9 = 0;
    }
    uVar1 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar1;
    *(byte *)(lVar7 + 0xd69) = *(byte *)(lVar7 + 0xd69) & bVar9;
  } while (uVar1 < 0x100);
  plVar6 = *(longlong **)(lVar7 + 8);
  *(undefined8 *)(&stack0xffffffffffffffd0 + lVar4) = 0;
  (**(code **)(*plVar6 + 0x78))(plVar6,&stack0xffffffffffffffd0 + lVar4);
  plVar6 = *(longlong **)(&stack0xffffffffffffffd0 + lVar4);
  if (plVar6 != (longlong *)0x0) {
    if (*(char *)(lVar7 + 0xd68) == '\0') {
      iVar5 = (**(code **)(*plVar6 + 0x68))(plVar6,&stack0xffffffffffffffd8 + lVar4);
      if (iVar5 == 0) {
        (**(code **)*param_4)
                  (*(undefined4 *)(&stack0xffffffffffffffe0 + lVar4),
                   *(undefined4 *)(&stack0xffffffffffffffdc + lVar4),param_4,
                   *(undefined4 *)(&stack0xffffffffffffffe4 + lVar4),
                   &stack0xffffffffffffffe8 + lVar4,&stack0x00001008 + lVar4,param_3);
        (**(code **)(**(longlong **)(&stack0xffffffffffffffd0 + lVar4) + 0x70))
                  (*(longlong **)(&stack0xffffffffffffffd0 + lVar4),&stack0x00000ff0 + lVar4);
      }
      plVar6 = *(longlong **)(&stack0xffffffffffffffd0 + lVar4);
    }
    (**(code **)(*plVar6 + 0x10))();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(auVar11._0_8_ + 0x620));
  return;
}

