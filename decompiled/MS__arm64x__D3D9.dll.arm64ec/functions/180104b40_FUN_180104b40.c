/*
 * FUN_180104b40 at 180104b40
 * undefined FUN_180104b40(void)
 * Address ranges: 180104b40-180104c87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180104b40(undefined8 param_1,ulonglong param_2,int param_3,undefined4 param_4,
                       undefined8 param_5,uint param_6,uint param_7)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 extraout_x10;
  longlong extraout_x10_00;
  longlong extraout_x10_01;
  longlong extraout_x10_02;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong extraout_x11_01;
  
  param_2 = param_2 & 0xffffffff;
  uVar7 = 0x8876086c;
  if ((param_3 - 1U < 4 && (int)param_6 < 0x11) &&
     (uVar4 = FUN_180104248(param_1,param_3), uVar7 = extraout_x11, (uVar4 & 1) != 0)) {
    FUN_180105480(0x8876086a,extraout_x10);
    uVar3 = FUN_180103a38(param_4);
    uVar4 = FUN_180104398(*(undefined8 *)(extraout_x10_00 + 0x130),uVar3);
    lVar5 = extraout_x10_01;
    uVar7 = extraout_x11_00;
    if (((uVar4 & 1) != 0) ||
       (uVar4 = FUN_180104398(*(undefined8 *)(extraout_x10_01 + 0x140)), lVar5 = extraout_x10_02,
       uVar7 = extraout_x11_01, (uVar4 & 1) != 0)) {
      if ((param_6 == 0) || (param_6 == 1 && param_7 == 0)) {
LAB_180104c78:
        uVar7 = 0;
      }
      else if (*(int *)(DAT_180246920 + 0x86c) == 0) {
        if (param_6 == 1) {
          puVar2 = &DAT_180247330;
          if (param_3 != 2) {
            puVar2 = &DAT_180247320;
          }
          uVar6 = (uint)uVar7;
          if (param_7 < *(uint *)(puVar2 + param_2 * 5)) {
            uVar6 = 0;
          }
          uVar7 = (ulonglong)uVar6;
        }
        if ((((int)uVar7 != 0) && (param_7 == 0)) &&
           (pcVar1 = (char *)(lVar5 + 0x160), *pcVar1 != '\0')) {
          uVar4 = 0;
          do {
            if ((uint)(byte)pcVar1[uVar4] == (param_6 & 0xff)) {
              uVar4 = 0;
              if (*(uint *)(&DAT_180247a78 + (param_2 & 0xffffffff) * 0x4c) != 0) {
                goto LAB_180104c5c;
              }
              break;
            }
            uVar4 = (ulonglong)((int)uVar4 + 1);
          } while (pcVar1[uVar4] != '\0');
        }
      }
    }
  }
LAB_180104c7c:
  return uVar7 & 0xffffffff;
  while (uVar6 = (int)uVar4 + 1, uVar4 = (ulonglong)uVar6,
        uVar6 < *(uint *)(&DAT_180247a78 + (param_2 & 0xffffffff) * 0x4c)) {
LAB_180104c5c:
    if (*(uint *)((&DAT_180247a70)[(param_2 & 0xffffffff) * 0x4c] + uVar4 * 4) == (param_6 & 0xff))
    goto LAB_180104c78;
  }
  goto LAB_180104c7c;
}

