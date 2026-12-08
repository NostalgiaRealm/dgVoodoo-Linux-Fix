/*
 * FUN_1800028c8 at 1800028c8
 * undefined FUN_1800028c8(void)
 * Address ranges: 1800028c8-180002a1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800028c8(undefined8 param_1,ulonglong param_2,int param_3,undefined4 param_4,
                       undefined8 param_5,uint param_6,uint param_7)

{
  char *pcVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong extraout_x10;
  undefined8 extraout_x11;
  longlong extraout_x11_00;
  longlong extraout_x11_01;
  longlong extraout_x11_02;
  longlong lVar7;
  uint uVar8;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  
  param_2 = param_2 & 0xffffffff;
  uVar6 = 0x8876086c;
  if ((param_3 - 1U < 4 && (int)param_6 < 0x11) &&
     (uVar5 = FUN_180002138(param_1,param_3), uVar6 = extraout_x10, (uVar5 & 1) != 0)) {
    FUN_180003238(0x8876086a,extraout_x11);
    uVar4 = func_0x000180106a50(param_4);
    uVar6 = func_0x000180107360(*(undefined8 *)(extraout_x11_00 + 0x130),uVar4);
    lVar7 = extraout_x11_01;
    uVar5 = extraout_x12;
    if (((uVar6 & 1) == 0) &&
       (uVar6 = func_0x000180107360(*(undefined8 *)(extraout_x11_01 + 0x140)),
       lVar7 = extraout_x11_02, uVar5 = extraout_x12_00, (uVar6 & 1) == 0)) {
      uVar6 = extraout_x12_00 & 0xffffffff;
    }
    else {
      if ((param_6 != 0) && (param_6 != 1 || param_7 != 0)) {
        uVar6 = uVar5 & 0xffffffff;
        if (*(int *)(DAT_18024de80 + 0x86c) != 0) goto LAB_180002a10;
        if (param_6 == 1) {
          puVar2 = &DAT_180253380;
          if (param_3 != 2) {
            puVar2 = &DAT_180253370;
          }
          uVar8 = (uint)uVar5;
          if (param_7 < *(uint *)(puVar2 + param_2 * 5)) {
            uVar8 = 0;
          }
          uVar6 = (ulonglong)uVar8;
        }
        if ((int)uVar6 != 0) {
          if (param_7 == 0) {
            pcVar1 = (char *)(lVar7 + 0x160);
            uVar5 = 0;
            cVar3 = *pcVar1;
            while (cVar3 != '\0') {
              if ((uint)(byte)pcVar1[uVar5] == (param_6 & 0xff)) {
                if (*(uint *)(&DAT_180253ac0 + (param_2 & 0xffffffff) * 0x4b) != 0) {
                  uVar5 = 0;
                  goto LAB_1800029f0;
                }
                break;
              }
              uVar5 = (ulonglong)((int)uVar5 + 1);
              cVar3 = pcVar1[uVar5];
            }
          }
          goto LAB_180002a10;
        }
      }
LAB_180002a0c:
      uVar6 = 0;
    }
  }
  goto LAB_180002a10;
  while (uVar8 = (int)uVar5 + 1, uVar5 = (ulonglong)uVar8,
        uVar8 < *(uint *)(&DAT_180253ac0 + (param_2 & 0xffffffff) * 0x4b)) {
LAB_1800029f0:
    if (*(uint *)((&DAT_180253ab8)[(param_2 & 0xffffffff) * 0x4b] + uVar5 * 4) == (param_6 & 0xff))
    goto LAB_180002a0c;
  }
LAB_180002a10:
  return uVar6 & 0xffffffff;
}

