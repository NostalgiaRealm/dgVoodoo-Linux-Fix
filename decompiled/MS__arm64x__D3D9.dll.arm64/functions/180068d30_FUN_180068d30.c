/*
 * FUN_180068d30 at 180068d30
 * undefined FUN_180068d30(void)
 * Address ranges: 180068d30-180068f97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180068d30(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint extraout_w14;
  ulonglong uVar8;
  uint uVar9;
  
  cVar2 = *(char *)(*(longlong *)(param_2 + 0x100) + 0x14a);
  *(undefined8 *)(param_2 + 0x220) = 0;
  *(undefined8 *)(param_2 + 0x218) = 0;
  *(undefined8 *)(param_2 + 0x230) = 0;
  *(undefined8 *)(param_2 + 0x228) = 0;
  *(undefined8 *)(param_2 + 0x240) = 0;
  *(undefined8 *)(param_2 + 0x238) = 0;
  *(undefined8 *)(param_2 + 0x250) = 0;
  *(undefined8 *)(param_2 + 0x248) = 0;
  *(undefined8 *)(param_2 + 0x260) = 0;
  *(undefined8 *)(param_2 + 600) = 0;
  *(undefined8 *)(param_2 + 0x270) = 0;
  *(undefined8 *)(param_2 + 0x268) = 0;
  *(undefined8 *)(param_2 + 0x280) = 0;
  *(undefined8 *)(param_2 + 0x278) = 0;
  *(undefined8 *)(param_2 + 0x290) = 0;
  *(undefined8 *)(param_2 + 0x288) = 0;
  if ((*(char *)(*(longlong *)(param_2 + 0x100) + 0x147) == '\0') ||
     (*(char *)(param_2 + 0xf9) != '\0')) {
    *(undefined4 *)(param_2 + 0x2cc) = 0xffffffff;
  }
  else {
    uVar9 = 2;
    *(uint *)(param_2 + 0x2cc) = *(uint *)(param_2 + 800);
    *(undefined4 *)(param_2 + (ulonglong)*(uint *)(param_2 + 800) * 4 + 0x318) = 0xb;
    *(int *)(param_2 + 800) = *(int *)(param_2 + 800) + 1;
    do {
      uVar4 = FUN_1800f1a98(0xe4,*(undefined1 *)
                                  (*(longlong *)(param_2 + 0x100) + (ulonglong)(uVar9 - 2)));
      param_1 = FUN_1800f1318(param_2,param_3,0x36,
                              extraout_w14 | *(int *)(param_2 + 0x2cc) << 0xe | 0x420300,0xf,
                              uVar9 | 0x410100,uVar4,0);
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xd);
  }
  if (*(char *)(*(longlong *)(param_2 + 0x100) + 0x126d) != '\x03') {
    param_5 = 0;
  }
  *(longlong *)(param_2 + 0x2c0) = param_5;
  if (cVar2 == '\0') {
    if (*(char *)(*(longlong *)(param_2 + 0x100) + 0x126d) == '\x03') {
      if (param_5 == 0) {
        uVar8 = 0;
        do {
          if (*(char *)(*(longlong *)(param_2 + 0x100) + uVar8) != '\0') {
            param_1 = FUN_180069040(param_1,param_2,param_3,uVar8);
          }
          uVar9 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar9;
        } while (uVar9 < 10);
      }
    }
    else {
      uVar8 = 0;
      do {
        if (*(char *)(*(longlong *)(param_2 + 0x100) + uVar8) != '\0') {
          param_1 = FUN_180068fa8(param_1,param_2,param_3,uVar8);
        }
        uVar9 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar9;
      } while (uVar9 < 2);
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x2a0) = 0;
    *(undefined8 *)(param_2 + 0x298) = 0;
    *(undefined8 *)(param_2 + 0x2b0) = 0;
    *(undefined8 *)(param_2 + 0x2a8) = 0;
    *(undefined4 *)(param_2 + 0x2b8) = 0;
    *(undefined4 *)(param_2 + 700) = 0;
  }
  uVar3 = (uint)((ulonglong)param_4 >> 0x20);
  uVar9 = (uVar3 >> 0x1c | uVar3 >> 0x19) & 1;
  if ((uVar3 >> 0x14 & 7) != 7) {
    uVar9 = 1;
  }
  if (uVar9 == 0) {
    uVar9 = (int)*(char *)(param_2 + 0x52) | 0x410200;
  }
  else {
    uVar9 = 0;
  }
  *(uint *)(param_2 + 0x2d0) = uVar9;
  lVar7 = 1;
  do {
    ((uint *)(param_2 + 0x2d0))[lVar7] = (int)((char *)(param_2 + 0x52))[lVar7] | 0x410200;
    lVar7 = lVar7 + 1;
  } while (lVar7 != 4);
  *(undefined4 *)(param_2 + 0x30c) = 0;
  lVar7 = 0;
  do {
    lVar1 = param_2 + lVar7 * 4;
    lVar7 = lVar7 + 1;
    *(undefined4 *)(lVar1 + 0x2e4) = 0;
    *(undefined4 *)(lVar1 + 0x2f4) = 0xffffffff;
  } while (lVar7 != 4);
  *(undefined4 *)(param_2 + 0x304) = 0;
  if ((cVar2 == '\0') && (*(char *)(*(longlong *)(param_2 + 0x100) + 0x144) != '\0')) {
    uVar6 = FUN_1800690b8(param_1,param_2,param_3);
  }
  else {
    uVar6 = 0;
  }
  *(int *)(param_2 + 0x310) = (int)uVar6;
  if ((cVar2 == '\0') && (*(char *)(*(longlong *)(param_2 + 0x100) + 0x145) != '\0')) {
    uVar5 = FUN_1800691a0(uVar6,param_2,param_3);
  }
  else {
    uVar5 = 0;
  }
  *(undefined4 *)(param_2 + 0x314) = uVar5;
  return;
}

