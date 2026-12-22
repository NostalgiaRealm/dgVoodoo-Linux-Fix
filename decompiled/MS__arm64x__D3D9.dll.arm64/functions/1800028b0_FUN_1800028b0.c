/*
 * FUN_1800028b0 at 1800028b0
 * undefined FUN_1800028b0(void)
 * Address ranges: 1800028b0-180002a07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800028b0(undefined8 param_1,ulonglong param_2,int param_3,undefined4 param_4,
                       undefined8 param_5,uint param_6,uint param_7)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong extraout_x10;
  undefined8 extraout_x11;
  longlong extraout_x11_00;
  longlong extraout_x11_01;
  longlong extraout_x11_02;
  longlong lVar6;
  uint uVar7;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  
  param_2 = param_2 & 0xffffffff;
  uVar5 = 0x8876086c;
  if ((param_3 - 1U < 4 && (int)param_6 < 0x11) &&
     (uVar4 = FUN_180002110(param_1,param_3), uVar5 = extraout_x10, (uVar4 & 1) != 0)) {
    FUN_180003200(0x8876086a,extraout_x11);
    uVar3 = func_0x000180103a38(param_4);
    uVar4 = func_0x000180104398(*(undefined8 *)(extraout_x11_00 + 0x130),uVar3);
    lVar6 = extraout_x11_01;
    uVar5 = extraout_x12;
    if (((uVar4 & 1) != 0) ||
       (uVar4 = func_0x000180104398(*(undefined8 *)(extraout_x11_01 + 0x140)),
       lVar6 = extraout_x11_02, uVar5 = extraout_x12_00, (uVar4 & 1) != 0)) {
      if ((param_6 == 0) || (param_6 == 1 && param_7 == 0)) {
LAB_1800029f8:
        uVar5 = 0;
        goto LAB_1800029fc;
      }
      if (*(int *)(DAT_180246e40 + 0x86c) == 0) {
        uVar7 = (uint)uVar5;
        if (param_6 == 1) {
          puVar2 = &DAT_18024c440;
          if (param_3 != 2) {
            puVar2 = &DAT_18024c430;
          }
          if (param_7 < *(uint *)(puVar2 + param_2 * 5)) {
            uVar7 = 0;
          }
          uVar5 = (ulonglong)uVar7;
        }
        else {
          uVar5 = uVar5 & 0xffffffff;
        }
        if ((((int)uVar5 != 0) && (param_7 == 0)) &&
           (pcVar1 = (char *)(lVar6 + 0x160), *pcVar1 != '\0')) {
          uVar4 = 0;
          do {
            if ((uint)(byte)pcVar1[uVar4] == (param_6 & 0xff)) {
              uVar4 = 0;
              if (*(uint *)(&DAT_18024cb88 + (param_2 & 0xffffffff) * 0x4c) != 0) {
                goto LAB_1800029d4;
              }
              break;
            }
            uVar4 = (ulonglong)((int)uVar4 + 1);
          } while (pcVar1[uVar4] != '\0');
        }
        goto LAB_1800029fc;
      }
    }
    uVar5 = uVar5 & 0xffffffff;
  }
  goto LAB_1800029fc;
  while (uVar7 = (int)uVar4 + 1, uVar4 = (ulonglong)uVar7,
        uVar7 < *(uint *)(&DAT_18024cb88 + (param_2 & 0xffffffff) * 0x4c)) {
LAB_1800029d4:
    if (*(uint *)((&DAT_18024cb80)[(param_2 & 0xffffffff) * 0x4c] + uVar4 * 4) == (param_6 & 0xff))
    goto LAB_1800029f8;
  }
LAB_1800029fc:
  return uVar5 & 0xffffffff;
}

