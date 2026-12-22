/*
 * FUN_180045dc0 at 180045dc0
 * undefined FUN_180045dc0(void)
 * Address ranges: 180045dc0-180045e23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045dc0(longlong *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  
  if (*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) {
    uVar3 = CONCAT44(0,(int)param_1[1] << 1);
    lVar4 = uVar3 * 0x158;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar3;
    if (SUB168(auVar2 * ZEXT816(0x158),8) != 0) {
      lVar4 = -1;
    }
    lVar4 = thunk_FUN_1800ffaf8(lVar4);
    if (lVar4 != 0) {
      if ((int)param_1[1] != 0) {
        uVar3 = 0;
        do {
          thunk_FUN_1800013f0(lVar4 + uVar3 * 0x158,*param_1 + uVar3 * 0x158,0x158);
          uVar5 = (int)uVar3 + 1;
          uVar3 = (ulonglong)uVar5;
        } while (uVar5 < *(uint *)(param_1 + 1));
      }
      thunk_FUN_1800ffb38(*param_1);
      *param_1 = lVar4;
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    }
  }
  uVar5 = *(uint *)((longlong)param_1 + 0xc);
  if (param_2 < uVar5) {
    if (3 < uVar5 - param_2) {
      do {
        thunk_FUN_1800013f0(*param_1 + (ulonglong)uVar5 * 0x158,
                            *param_1 + (ulonglong)(uVar5 - 1) * 0x158,0x158);
        thunk_FUN_1800013f0(*param_1 + (ulonglong)(uVar5 - 1) * 0x158,
                            *param_1 + (ulonglong)(uVar5 - 2) * 0x158,0x158);
        uVar1 = uVar5 - 3;
        thunk_FUN_1800013f0(*param_1 + (ulonglong)(uVar5 - 2) * 0x158,
                            *param_1 + (ulonglong)uVar1 * 0x158,0x158);
        uVar5 = uVar5 - 4;
        thunk_FUN_1800013f0(*param_1 + (ulonglong)uVar1 * 0x158,*param_1 + (ulonglong)uVar5 * 0x158,
                            0x158);
      } while (param_2 + 3 < uVar5);
      if (uVar5 <= param_2) goto FUN_180045f34;
    }
    do {
      uVar1 = uVar5 - 1;
      thunk_FUN_1800013f0(*param_1 + (ulonglong)uVar5 * 0x158,*param_1 + (ulonglong)uVar1 * 0x158,
                          0x158);
      uVar5 = uVar1;
    } while (param_2 < uVar1);
  }
FUN_180045f34:
  lVar6 = (ulonglong)param_2 * 0x158;
  *(undefined8 *)(*param_1 + lVar6) = param_3;
  thunk_FUN_1800013f0(lVar6 + *param_1 + 8,param_4,0x148);
  lVar4 = FUN_1800ffaf8(0x148);
  if (lVar4 != 0) {
    thunk_FUN_1800013f0(lVar4,param_4,0x148);
  }
  *(longlong *)(lVar6 + *param_1 + 0x150) = lVar4;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

