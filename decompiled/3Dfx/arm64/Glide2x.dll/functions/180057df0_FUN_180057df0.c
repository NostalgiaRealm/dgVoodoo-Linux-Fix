/*
 * FUN_180057df0 at 180057df0
 * undefined8 * __cdecl FUN_180057df0(longlong param_1, undefined8 * param_2, undefined4 param_3, ulonglong param_4, undefined8 param_5, uint param_6)
 * Address ranges: 180057df0-180057dfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_180057df0(longlong param_1,undefined8 *param_2,int param_3,ulonglong param_4,undefined8 param_5,
             uint param_6)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint extraout_w1;
  ulonglong uVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  *param_2 = 0;
  param_2[1] = 0;
  uVar4 = param_4 & 0xffffffff;
  param_2[2] = 0;
  uVar3 = FUN_1800571e8(param_1,param_3);
  if (((int)uVar3 != -1) &&
     (uVar3 = uVar3 & 0xffffffff, (uint)uVar4 < *(uint *)(param_1 + uVar3 * 0x10 + 0x128))) {
    lVar8 = (uVar3 + 0x12) * 0x10;
    lVar7 = (uVar4 & 0xffffffff) * 8;
    if (*(int *)(lVar7 + *(longlong *)(param_1 + lVar8)) == 0) {
      uVar5 = 2;
      if ((int)param_5 != 1) {
        uVar5 = 3;
      }
      FUN_180057620(param_1,extraout_w1,uVar4,uVar5);
    }
    if (param_6 < *(uint *)(lVar7 + *(longlong *)(param_1 + lVar8))) {
      lVar8 = *(longlong *)(*(longlong *)(param_1 + (uVar3 + 2) * 0x10) + lVar7);
      lVar7 = (ulonglong)param_6 * 8 - (ulonglong)param_6;
      uVar5 = *(undefined4 *)(lVar8 + lVar7 * 4 + 4);
      *(undefined4 *)param_2 = *(undefined4 *)(lVar8 + lVar7 * 4);
      *(undefined4 *)((longlong)param_2 + 4) = uVar5;
      *(undefined4 *)((longlong)param_2 + 0x14) = 0x20;
      uVar1 = *(uint *)(lVar8 + lVar7 * 4 + 8);
      uVar2 = *(uint *)(lVar8 + lVar7 * 4 + 0xc);
      *(uint *)(param_2 + 1) = uVar1;
      *(uint *)((longlong)param_2 + 0xc) = uVar2;
      if (uVar2 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        if (uVar2 != 0) {
          uVar6 = uVar1 / uVar2;
        }
      }
      *(uint *)(param_2 + 2) = uVar6;
    }
  }
  return param_2;
}

