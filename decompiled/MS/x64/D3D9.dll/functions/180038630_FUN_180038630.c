/*
 * FUN_180038630 at 180038630
 * ulonglong __fastcall FUN_180038630(longlong param_1, byte param_2, byte param_3, int param_4)
 * Address ranges: 180038630-1800387d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180038630(longlong param_1,byte param_2,byte param_3,int param_4)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined7 uVar5;
  uint uVar6;
  longlong lVar7;
  longlong local_38 [2];
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
  uVar4 = (**(code **)(*plVar1 + 0x70))
                    (plVar1,*(undefined8 *)(param_1 + 0xf718),0,param_2 ^ 1 | 4,0,local_38);
  lVar7 = local_38[0];
  if (-1 < (int)uVar4) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    iVar2 = (**(code **)(*plVar1 + 0x70))
                      (plVar1,*(undefined8 *)(param_1 + 0xf710),0,param_3 ^ 1 | 4,0,local_38);
    if (-1 < iVar2) {
      uVar4 = *(ulonglong *)(param_1 + 0x68);
      if (uVar4 != *(ulonglong *)(param_1 + 0x60)) {
        uVar3 = (int)uVar4 - *(int *)(param_1 + 0x58);
        uVar4 = (ulonglong)uVar3;
        *(uint *)(param_1 + 0x78) = uVar3;
      }
      *(longlong *)(param_1 + 0x68) = lVar7;
      *(longlong *)(param_1 + 0x58) = lVar7;
      *(longlong *)(param_1 + 0x88) = local_38[0];
      if (param_2 == 0) {
        iVar2 = *(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x70);
        uVar3 = *(uint *)(param_1 + 0x78);
        *(int *)(param_1 + 0x70) = iVar2;
        uVar6 = uVar3;
        if ((param_4 != 0) && (param_4 != *(int *)(param_1 + 0x80))) {
          uVar6 = iVar2 * param_4;
          if (uVar6 < uVar3) {
            *(uint *)(param_1 + 0x7c) = uVar3 - uVar6;
            uVar6 = uVar3;
          }
          else {
            *(undefined4 *)(param_1 + 0x7c) = 0;
          }
        }
        uVar4 = (ulonglong)uVar6;
        lVar7 = lVar7 + uVar4;
        *(longlong *)(param_1 + 0x68) = lVar7;
      }
      else {
        *(undefined4 *)(param_1 + 0x70) = 0;
        *(undefined8 *)(param_1 + 0x78) = 0;
      }
      if (param_4 != 0) {
        *(int *)(param_1 + 0x80) = param_4;
      }
      *(longlong *)(param_1 + 0x60) = lVar7;
      *(undefined4 *)(param_1 + 0x74) = 0;
      uVar5 = (undefined7)(uVar4 >> 8);
      if (param_3 != 0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
        return CONCAT71(uVar5,1);
      }
      uVar3 = *(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar3;
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(ulonglong *)(param_1 + 0x88) = local_38[0] + (ulonglong)uVar3 * 4;
      return CONCAT71(uVar5,1);
    }
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    uVar4 = (**(code **)(*plVar1 + 0x78))(plVar1,*(undefined8 *)(param_1 + 0xf718),0);
  }
  return uVar4 & 0xffffffffffffff00;
}

