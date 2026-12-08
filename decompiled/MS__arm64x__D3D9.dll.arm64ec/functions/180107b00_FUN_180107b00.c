/*
 * FUN_180107b00 at 180107b00
 * undefined FUN_180107b00(void)
 * Address ranges: 180107b00-180107c47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180107b00(undefined8 param_1,ulonglong param_2,int param_3,undefined4 param_4,
                       undefined8 param_5,uint param_6,uint param_7)

{
  char *pcVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 extraout_x10;
  longlong extraout_x10_00;
  longlong extraout_x10_01;
  longlong extraout_x10_02;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong extraout_x11_01;
  
  param_2 = param_2 & 0xffffffff;
  uVar8 = 0x8876086c;
  if ((param_3 - 1U < 4 && (int)param_6 < 0x11) &&
     (uVar5 = FUN_180107260(param_1,param_3), uVar8 = extraout_x11, (uVar5 & 1) != 0)) {
    FUN_180108460(0x8876086a,extraout_x10);
    uVar4 = FUN_180106a50(param_4);
    uVar5 = FUN_180107360(*(undefined8 *)(extraout_x10_00 + 0x130),uVar4);
    lVar6 = extraout_x10_01;
    uVar8 = extraout_x11_00;
    if (((uVar5 & 1) != 0) ||
       (uVar5 = FUN_180107360(*(undefined8 *)(extraout_x10_01 + 0x140)), lVar6 = extraout_x10_02,
       uVar8 = extraout_x11_01, (uVar5 & 1) != 0)) {
      if ((param_6 != 0) && (param_6 != 1 || param_7 != 0)) {
        if (*(int *)(DAT_18024d948 + 0x86c) != 0) goto LAB_180107c3c;
        if (param_6 == 1) {
          puVar2 = &DAT_18024e370;
          if (param_3 != 2) {
            puVar2 = &DAT_18024e360;
          }
          uVar7 = (uint)uVar8;
          if (param_7 < *(uint *)(puVar2 + param_2 * 5)) {
            uVar7 = 0;
          }
          uVar8 = (ulonglong)uVar7;
        }
        if ((int)uVar8 != 0) {
          if (param_7 == 0) {
            pcVar1 = (char *)(lVar6 + 0x160);
            uVar5 = 0;
            cVar3 = *pcVar1;
            while (cVar3 != '\0') {
              if ((uint)(byte)pcVar1[uVar5] == (param_6 & 0xff)) {
                if (*(uint *)(&DAT_18024eab0 + (param_2 & 0xffffffff) * 0x4b) != 0) {
                  uVar5 = 0;
                  goto LAB_180107c1c;
                }
                break;
              }
              uVar5 = (ulonglong)((int)uVar5 + 1);
              cVar3 = pcVar1[uVar5];
            }
          }
          goto LAB_180107c3c;
        }
      }
LAB_180107c38:
      uVar8 = 0;
    }
  }
  goto LAB_180107c3c;
  while (uVar7 = (int)uVar5 + 1, uVar5 = (ulonglong)uVar7,
        uVar7 < *(uint *)(&DAT_18024eab0 + (param_2 & 0xffffffff) * 0x4b)) {
LAB_180107c1c:
    if (*(uint *)((&DAT_18024eaa8)[(param_2 & 0xffffffff) * 0x4b] + uVar5 * 4) == (param_6 & 0xff))
    goto LAB_180107c38;
  }
LAB_180107c3c:
  return uVar8 & 0xffffffff;
}

