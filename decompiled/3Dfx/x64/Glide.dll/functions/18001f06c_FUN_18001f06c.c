/*
 * FUN_18001f06c at 18001f06c
 * undefined __fastcall FUN_18001f06c(longlong * param_1, uint param_2, float * param_3, ulonglong param_4)
 * Address ranges: 18001f06c-18001f1d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001f06c(longlong *param_1,uint param_2,float *param_3,ulonglong param_4)

{
  undefined1 auVar1 [16];
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  cVar5 = (char)param_4;
  (**(code **)(*(longlong *)param_1[0x630] + 0x50))((longlong *)param_1[0x630],0,2);
  if (*(int *)(param_1[0x631] + 0x54) != 4) {
    (**(code **)(*param_1 + 0x2a0))(param_1);
    *(undefined4 *)(param_1[0x631] + 0x54) = 4;
  }
  if (cVar5 != '\0') {
    iVar6 = 0;
    uVar4 = 1;
    param_4 = 0;
    while ((iVar6 < (int)param_2 / 2 && ((uint)param_4 == 0))) {
      lVar3 = (longlong)(iVar6 * 2);
      auVar1._4_4_ = -(uint)(1e+06 < ABS(param_3[lVar3 * 0xf + 0xf]));
      auVar1._0_4_ = -(uint)(1e+06 < ABS(param_3[lVar3 * 0xf + 0x10]));
      auVar1._8_4_ = -(uint)(1e+06 < ABS(param_3[lVar3 * 0xf + 1]));
      auVar1._12_4_ = -(uint)(1e+06 < ABS(param_3[lVar3 * 0xf]));
      uVar2 = movmskps(0,auVar1);
      iVar6 = iVar6 + 1;
      param_4 = (ulonglong)(uVar2 & 0xf);
    }
    if ((param_2 & 1) != 0) {
      lVar3 = (longlong)(int)param_2 + -1;
      auVar7._4_4_ = -(uint)(1e+06 < ABS(param_3[lVar3 * 0xf]));
      auVar7._0_4_ = -(uint)(1e+06 < ABS(param_3[lVar3 * 0xf + 1]));
      auVar7._8_8_ = 0;
      uVar2 = movmskps((int)lVar3,auVar7);
      param_4 = (ulonglong)((uint)param_4 | uVar2 & 3);
    }
    if ((int)param_4 != 0) {
      if (1 < (int)(param_2 - 1)) {
        do {
          uVar2 = (int)uVar4 + 1;
          FUN_18001dfd4((longlong)param_1,param_3,param_3 + uVar4 * 0xf,
                        param_3 + (longlong)(int)uVar2 * 0xf);
          uVar4 = (ulonglong)uVar2;
        } while ((int)uVar2 < (int)(param_2 - 1));
      }
      goto LAB_18001f1ac;
    }
  }
  FUN_18001e914((longlong)param_1,param_2,param_3,CONCAT71((int7)(param_4 >> 8),cVar5));
LAB_18001f1ac:
  if ((*(byte *)((longlong)param_1 + 0x2b4c) & 2) != 0) {
    (**(code **)(*param_1 + 0x2a0))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x00018001f1d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1[0x630] + 0x90))();
  return;
}

