/*
 * FUN_14000abd0 at 14000abd0
 * undefined __cdecl FUN_14000abd0(longlong param_1, undefined8 param_2, undefined8 param_3, ulonglong param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14000abd0-14000ae43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000abd0(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  LRESULT LVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  
  FUN_1400088e8(param_1 + 0x528);
  FUN_140009f98(param_1 + 0x660);
  FUN_1400055b0(param_1 + 0x8f0,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
  if (*(char *)(param_1 + 0x410) != '\0') {
    FUN_140006f20(param_1 + 0xb80);
    FUN_140009690(param_1 + 0xe00,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_140003d20(param_1 + 0xf28,extraout_x1_01,param_3,param_4,param_5,param_6,param_7,param_8);
    if (*(char *)(*(longlong *)(param_1 + 0x11e8) + 0x2b7) != '\0') {
      uVar6 = 0;
      uVar4 = 0;
      LVar3 = FUN_140010758(param_1 + 0x1168,0x40f);
      uVar1 = (uint)LVar3;
      if (uVar1 != 0) {
        do {
          iVar2 = FUN_140010798(param_1 + 0x1168,0x40f,uVar6);
          iVar5 = (int)uVar6;
          if (iVar2 == *(int *)(*(longlong *)(param_1 + 0x11e8) + 0x1fb)) goto LAB_14000ac78;
          uVar4 = iVar5 + 1;
          uVar6 = (ulonglong)uVar4;
        } while (uVar4 < uVar1);
      }
      if (uVar4 == uVar1) {
        iVar5 = -1;
LAB_14000ac78:
        FUN_1400109d8(param_1 + 0x1168,0x40f,iVar5);
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0x11e8) + 0x2b7) = 0;
    }
    if (*(char *)(*(longlong *)(param_1 + 0x11e8) + 0x2b8) != '\0') {
      uVar6 = 0;
      uVar4 = 0;
      LVar3 = FUN_140010758(param_1 + 0x1168,0x410);
      uVar1 = (uint)LVar3;
      if (uVar1 != 0) {
        do {
          iVar2 = FUN_140010798(param_1 + 0x1168,0x410,uVar6);
          iVar5 = (int)uVar6;
          if (iVar2 == *(int *)(*(longlong *)(param_1 + 0x11e8) + 0x1ff)) goto LAB_14000acec;
          uVar4 = iVar5 + 1;
          uVar6 = (ulonglong)uVar4;
        } while (uVar4 < uVar1);
      }
      if (uVar4 == uVar1) {
        iVar5 = -1;
LAB_14000acec:
        FUN_1400109d8(param_1 + 0x1168,0x410,iVar5);
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0x11e8) + 0x2b8) = 0;
    }
    if (*(char *)(*(longlong *)(param_1 + 0x11e8) + 0x2b9) != '\0') {
      uVar6 = 0;
      uVar4 = 0;
      LVar3 = FUN_140010758(param_1 + 0x1168,0x411);
      uVar1 = (uint)LVar3;
      if (uVar1 != 0) {
        do {
          iVar2 = FUN_140010798(param_1 + 0x1168,0x411,uVar6);
          iVar5 = (int)uVar6;
          if (iVar2 == *(int *)(*(longlong *)(param_1 + 0x11e8) + 0x203)) goto LAB_14000ad60;
          uVar4 = iVar5 + 1;
          uVar6 = (ulonglong)uVar4;
        } while (uVar4 < uVar1);
      }
      if (uVar4 == uVar1) {
        iVar5 = -1;
LAB_14000ad60:
        FUN_1400109d8(param_1 + 0x1168,0x411,iVar5);
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0x11e8) + 0x2b9) = 0;
    }
    if (*(char *)(*(longlong *)(param_1 + 0x11e8) + 0x2ba) != '\0') {
      uVar6 = 0;
      uVar4 = 0;
      LVar3 = FUN_140010758(param_1 + 0x1168,0x412);
      uVar1 = (uint)LVar3;
      if (uVar1 != 0) {
        do {
          iVar2 = FUN_140010798(param_1 + 0x1168,0x412,uVar6);
          iVar5 = (int)uVar6;
          if (iVar2 == *(int *)(*(longlong *)(param_1 + 0x11e8) + 0x207)) goto LAB_14000add4;
          uVar4 = iVar5 + 1;
          uVar6 = (ulonglong)uVar4;
        } while (uVar4 < uVar1);
      }
      if (uVar4 == uVar1) {
        iVar5 = -1;
LAB_14000add4:
        FUN_1400109d8(param_1 + 0x1168,0x412,iVar5);
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0x11e8) + 0x2ba) = 0;
    }
    if (*(char *)(*(longlong *)(param_1 + 0x11e8) + 699) != '\0') {
      FUN_140010710(param_1 + 0x1168,0x413,
                    (ulonglong)*(byte *)(*(longlong *)(param_1 + 0x11e8) + 0x20b));
      *(undefined1 *)(*(longlong *)(param_1 + 0x11e8) + 699) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x1d40) = 0;
  return;
}

