/*
 * FUN_1800a4ab0 at 1800a4ab0
 * undefined FUN_1800a4ab0(void)
 * Address ranges: 1800a4ab0-1800a4c13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800a4ab0(longlong param_1,uint param_2,int param_3,undefined4 param_4,
                       undefined8 param_5,uint param_6,undefined4 *param_7)

{
  uint uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong extraout_x10;
  ulonglong extraout_x10_00;
  ulonglong extraout_x10_01;
  longlong extraout_x11;
  longlong extraout_x11_00;
  longlong extraout_x11_01;
  longlong extraout_x11_02;
  longlong extraout_x11_03;
  longlong lVar9;
  
  uVar7 = (ulonglong)param_2;
  uVar8 = 0x8876086c;
  if (((((*(uint *)(param_1 + -0x30) <= param_2) || (3 < param_3 - 1U)) ||
       (uVar6 = FUN_180002138(param_1 + -0xa0,param_3), uVar8 = extraout_x10, (uVar6 & 1) == 0)) ||
      ((3 < param_3 - 1U || (0x10 < (int)param_6)))) ||
     (uVar6 = FUN_180002138(extraout_x11 + -0xa0), uVar8 = extraout_x10_00, (uVar6 & 1) == 0))
  goto LAB_1800a4c08;
  FUN_180003238(extraout_x11_00 + -0xa0);
  uVar5 = func_0x000180106a50(param_4);
  uVar8 = func_0x000180107360(*(undefined8 *)(extraout_x11_01 + 0x130),uVar5);
  lVar9 = extraout_x11_02;
  if (((uVar8 & 1) == 0) &&
     (uVar6 = func_0x000180107360(*(undefined8 *)(extraout_x11_02 + 0x140)), uVar8 = extraout_x10_01
     , lVar9 = extraout_x11_03, (uVar6 & 1) == 0)) goto LAB_1800a4c08;
  if (param_6 < 2) {
LAB_1800a4bc8:
    uVar8 = 0;
    if (param_7 != (undefined4 *)0x0) {
      if (param_6 == 1) {
        puVar3 = &DAT_180253370;
        if (param_3 == 2) {
          puVar3 = &DAT_180253380;
        }
        uVar5 = *(undefined4 *)(puVar3 + uVar7 * 5);
      }
      else {
        uVar5 = 1;
      }
      *param_7 = uVar5;
    }
    goto LAB_1800a4c08;
  }
  uVar8 = 0x8876086a;
  if (*(int *)(DAT_18024de80 + 0x86c) != 0) goto LAB_1800a4c08;
  pcVar2 = (char *)(lVar9 + 0x160);
  uVar1 = 0;
  cVar4 = *pcVar2;
  while (cVar4 != '\0') {
    if ((uint)(byte)pcVar2[uVar1] == (param_6 & 0xff)) {
      if (*(uint *)(&DAT_180253ac0 + (uVar7 & 0xffffffff) * 0x4b) != 0) {
        uVar8 = 0;
        goto LAB_1800a4ba8;
      }
      break;
    }
    uVar1 = uVar1 + 1;
    cVar4 = pcVar2[uVar1];
  }
  goto LAB_1800a4bc0;
  while (uVar1 = (int)uVar8 + 1, uVar8 = (ulonglong)uVar1,
        uVar1 < *(uint *)(&DAT_180253ac0 + (uVar7 & 0xffffffff) * 0x4b)) {
LAB_1800a4ba8:
    if (*(uint *)((&DAT_180253ab8)[(uVar7 & 0xffffffff) * 0x4b] + uVar8 * 4) == (param_6 & 0xff))
    goto LAB_1800a4bc8;
  }
LAB_1800a4bc0:
  uVar8 = 0x8876086a;
LAB_1800a4c08:
  return uVar8 & 0xffffffff;
}

