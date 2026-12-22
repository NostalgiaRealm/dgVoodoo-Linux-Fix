/*
 * FUN_180178468 at 180178468
 * undefined FUN_180178468(void)
 * Address ranges: 180178468-1801786f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180178468(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  undefined4 local_80 [2];
  uint local_78;
  uint local_70;
  undefined8 local_68;
  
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
    uVar8 = 2;
    *(uint *)(param_2 + 0x2cc) = *(uint *)(param_2 + 800);
    *(undefined4 *)(param_2 + (ulonglong)*(uint *)(param_2 + 800) * 4 + 0x318) = 0xb;
    *(int *)(param_2 + 800) = *(int *)(param_2 + 800) + 1;
    do {
      uVar6 = (ulonglong)(uVar8 - 2);
      local_70 = FUN_18020ba90(0xe4,*(undefined1 *)(*(longlong *)(param_2 + 0x100) + uVar6));
      local_78 = uVar8 | 0x410100;
      local_68 = 0;
      local_70 = local_70 & 0xff;
      local_80[0] = 0xf;
      param_1 = FUN_18020d408(param_2,param_3,0x36,
                              (uint)uVar6 | *(int *)(param_2 + 0x2cc) << 0xe | 0x420300,local_80,
                              0x20);
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0xd);
  }
  if (*(char *)(*(longlong *)(param_2 + 0x100) + 0x126d) != '\x03') {
    param_5 = 0;
  }
  *(longlong *)(param_2 + 0x2c0) = param_5;
  if (cVar2 == '\0') {
    if (*(char *)(*(longlong *)(param_2 + 0x100) + 0x126d) == '\x03') {
      if (param_5 == 0) {
        uVar6 = 0;
        do {
          if (*(char *)(*(longlong *)(param_2 + 0x100) + uVar6) != '\0') {
            param_1 = FUN_1801787c0(param_1,param_2,param_3,uVar6);
          }
          uVar8 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar8;
        } while (uVar8 < 10);
      }
    }
    else {
      uVar6 = 0;
      do {
        if (*(char *)(*(longlong *)(param_2 + 0x100) + uVar6) != '\0') {
          param_1 = FUN_180178708(param_1,param_2,param_3,uVar6);
        }
        uVar8 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar8;
      } while (uVar8 < 2);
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
  uVar8 = (uVar3 >> 0x1c | uVar3 >> 0x19) & 1;
  if ((uVar3 >> 0x14 & 7) != 7) {
    uVar8 = 1;
  }
  if (uVar8 == 0) {
    uVar8 = (int)*(char *)(param_2 + 0x52) | 0x410200;
  }
  else {
    uVar8 = 0;
  }
  *(uint *)(param_2 + 0x2d0) = uVar8;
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
    uVar5 = FUN_180178858(param_1,param_2,param_3);
  }
  else {
    uVar5 = 0;
  }
  *(int *)(param_2 + 0x310) = (int)uVar5;
  if ((cVar2 == '\0') && (*(char *)(*(longlong *)(param_2 + 0x100) + 0x145) != '\0')) {
    uVar4 = FUN_180178960(uVar5,param_2,param_3);
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)(param_2 + 0x314) = uVar4;
  return;
}

