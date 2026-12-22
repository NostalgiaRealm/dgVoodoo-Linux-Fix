/*
 * FUN_1800a6788 at 1800a6788
 * undefined FUN_1800a6788(void)
 * Address ranges: 1800a6788-1800a68e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800a6788(longlong param_1,uint param_2,int param_3,undefined4 param_4,
                       undefined8 param_5,uint param_6,undefined4 *param_7)

{
  uint uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong extraout_x10;
  ulonglong extraout_x10_00;
  ulonglong extraout_x10_01;
  longlong extraout_x11;
  longlong extraout_x11_00;
  longlong extraout_x11_01;
  longlong extraout_x11_02;
  longlong extraout_x11_03;
  longlong lVar8;
  
  uVar6 = (ulonglong)param_2;
  uVar7 = 0x8876086c;
  if ((((*(uint *)(param_1 + -0x30) <= param_2) || (3 < param_3 - 1U)) ||
      (uVar5 = FUN_180002110(param_1 + -0xa0,param_3), uVar7 = extraout_x10, (uVar5 & 1) == 0)) ||
     ((3 < param_3 - 1U || 0x10 < (int)param_6 ||
      (uVar5 = FUN_180002110(extraout_x11 + -0xa0), uVar7 = extraout_x10_00, (uVar5 & 1) == 0))))
  goto LAB_1800a68dc;
  FUN_180003200(extraout_x11_00 + -0xa0);
  uVar4 = func_0x000180103a38(param_4);
  uVar7 = func_0x000180104398(*(undefined8 *)(extraout_x11_01 + 0x130),uVar4);
  lVar8 = extraout_x11_02;
  if (((uVar7 & 1) == 0) &&
     (uVar5 = func_0x000180104398(*(undefined8 *)(extraout_x11_02 + 0x140)), uVar7 = extraout_x10_01
     , lVar8 = extraout_x11_03, (uVar5 & 1) == 0)) goto LAB_1800a68dc;
  if (param_6 < 2) {
LAB_1800a689c:
    uVar7 = 0;
    if (param_7 != (undefined4 *)0x0) {
      if (param_6 == 1) {
        puVar3 = &DAT_18024c430;
        if (param_3 == 2) {
          puVar3 = &DAT_18024c440;
        }
        uVar4 = *(undefined4 *)(puVar3 + uVar6 * 5);
      }
      else {
        uVar4 = 1;
      }
      *param_7 = uVar4;
    }
    goto LAB_1800a68dc;
  }
  if ((*(int *)(DAT_180246e40 + 0x86c) == 0) && (pcVar2 = (char *)(lVar8 + 0x160), *pcVar2 != '\0'))
  {
    uVar7 = 0;
    do {
      if ((uint)(byte)pcVar2[uVar7] == (param_6 & 0xff)) {
        uVar7 = 0;
        if (*(uint *)(&DAT_18024cb88 + (uVar6 & 0xffffffff) * 0x4c) != 0) {
          goto LAB_1800a6880;
        }
        break;
      }
      uVar7 = (ulonglong)((int)uVar7 + 1);
    } while (pcVar2[uVar7] != '\0');
  }
  goto LAB_1800a6858;
  while (uVar1 = (int)uVar7 + 1, uVar7 = (ulonglong)uVar1,
        uVar1 < *(uint *)(&DAT_18024cb88 + (uVar6 & 0xffffffff) * 0x4c)) {
LAB_1800a6880:
    if (*(uint *)((&DAT_18024cb80)[(uVar6 & 0xffffffff) * 0x4c] + uVar7 * 4) == (param_6 & 0xff))
    goto LAB_1800a689c;
  }
LAB_1800a6858:
  uVar7 = 0x8876086a;
LAB_1800a68dc:
  return uVar7 & 0xffffffff;
}

