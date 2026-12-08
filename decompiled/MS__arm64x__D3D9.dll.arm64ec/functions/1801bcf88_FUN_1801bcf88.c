/*
 * FUN_1801bcf88 at 1801bcf88
 * undefined FUN_1801bcf88(void)
 * Address ranges: 1801bcf88-1801bd0eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801bcf88(longlong param_1,uint param_2,int param_3,undefined4 param_4,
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
       (uVar6 = FUN_180107260(param_1 + -0xa0,param_3), uVar8 = extraout_x10, (uVar6 & 1) == 0)) ||
      ((3 < param_3 - 1U || (0x10 < (int)param_6)))) ||
     (uVar6 = FUN_180107260(extraout_x11 + -0xa0), uVar8 = extraout_x10_00, (uVar6 & 1) == 0))
  goto LAB_1801bd0e0;
  FUN_180108460(extraout_x11_00 + -0xa0);
  uVar5 = FUN_180106a50(param_4);
  uVar8 = FUN_180107360(*(undefined8 *)(extraout_x11_01 + 0x130),uVar5);
  lVar9 = extraout_x11_02;
  if (((uVar8 & 1) == 0) &&
     (uVar6 = FUN_180107360(*(undefined8 *)(extraout_x11_02 + 0x140)), uVar8 = extraout_x10_01,
     lVar9 = extraout_x11_03, (uVar6 & 1) == 0)) goto LAB_1801bd0e0;
  if (param_6 < 2) {
LAB_1801bd0a0:
    uVar8 = 0;
    if (param_7 != (undefined4 *)0x0) {
      if (param_6 == 1) {
        puVar3 = &DAT_18024e360;
        if (param_3 == 2) {
          puVar3 = &DAT_18024e370;
        }
        uVar5 = *(undefined4 *)(puVar3 + uVar7 * 5);
      }
      else {
        uVar5 = 1;
      }
      *param_7 = uVar5;
    }
    goto LAB_1801bd0e0;
  }
  uVar8 = 0x8876086a;
  if (*(int *)(DAT_18024d948 + 0x86c) != 0) goto LAB_1801bd0e0;
  pcVar2 = (char *)(lVar9 + 0x160);
  uVar1 = 0;
  cVar4 = *pcVar2;
  while (cVar4 != '\0') {
    if ((uint)(byte)pcVar2[uVar1] == (param_6 & 0xff)) {
      if (*(uint *)(&DAT_18024eab0 + (uVar7 & 0xffffffff) * 0x4b) != 0) {
        uVar8 = 0;
        goto LAB_1801bd080;
      }
      break;
    }
    uVar1 = uVar1 + 1;
    cVar4 = pcVar2[uVar1];
  }
  goto LAB_1801bd098;
  while (uVar1 = (int)uVar8 + 1, uVar8 = (ulonglong)uVar1,
        uVar1 < *(uint *)(&DAT_18024eab0 + (uVar7 & 0xffffffff) * 0x4b)) {
LAB_1801bd080:
    if (*(uint *)((&DAT_18024eaa8)[(uVar7 & 0xffffffff) * 0x4b] + uVar8 * 4) == (param_6 & 0xff))
    goto LAB_1801bd0a0;
  }
LAB_1801bd098:
  uVar8 = 0x8876086a;
LAB_1801bd0e0:
  return uVar8 & 0xffffffff;
}

