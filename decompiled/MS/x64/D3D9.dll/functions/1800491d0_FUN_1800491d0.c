/*
 * FUN_1800491d0 at 1800491d0
 * ulonglong __fastcall FUN_1800491d0(longlong param_1, byte param_2, byte param_3, int param_4)
 * Address ranges: 1800491d0-180049344
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800491d0(longlong param_1,byte param_2,byte param_3,int param_4)

{
  uint uVar1;
  longlong *plVar2;
  undefined7 uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong local_48;
  longlong local_40;
  ulonglong uVar3;
  
  plVar2 = FUN_1800e6444(*(longlong *)(param_1 + 0xf718),&local_48,param_2 + 1,0,0);
  lVar7 = local_40;
  if (local_40 != 0) {
    FUN_1800e6444(*(longlong *)(param_1 + 0xf710),&local_48,param_3 + 1,0,0);
    if (local_40 != 0) {
      uVar3 = *(ulonglong *)(param_1 + 0x68);
      if (uVar3 != *(ulonglong *)(param_1 + 0x60)) {
        uVar1 = (int)uVar3 - *(int *)(param_1 + 0x58);
        uVar3 = (ulonglong)uVar1;
        *(uint *)(param_1 + 0x78) = uVar1;
      }
      *(longlong *)(param_1 + 0x68) = lVar7;
      *(longlong *)(param_1 + 0x58) = lVar7;
      *(longlong *)(param_1 + 0x88) = local_40;
      if (param_2 == 0) {
        iVar5 = *(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x70);
        uVar1 = *(uint *)(param_1 + 0x78);
        *(int *)(param_1 + 0x70) = iVar5;
        uVar6 = uVar1;
        if ((param_4 != 0) && (param_4 != *(int *)(param_1 + 0x80))) {
          uVar6 = iVar5 * param_4;
          if (uVar6 < uVar1) {
            *(uint *)(param_1 + 0x7c) = uVar1 - uVar6;
            uVar6 = uVar1;
          }
          else {
            *(undefined4 *)(param_1 + 0x7c) = 0;
          }
        }
        uVar3 = (ulonglong)uVar6;
        lVar7 = lVar7 + uVar3;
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
      uVar4 = (undefined7)(uVar3 >> 8);
      if (param_3 != 0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
        return CONCAT71(uVar4,1);
      }
      uVar1 = *(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar1;
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(ulonglong *)(param_1 + 0x88) = local_40 + (ulonglong)uVar1 * 4;
      return CONCAT71(uVar4,1);
    }
    plVar2 = *(longlong **)(param_1 + 0xf718);
    if (*(int *)((longlong)plVar2 + 0x34) != 0) {
      *(undefined4 *)((longlong)plVar2 + 0x34) = 0;
    }
  }
  return (ulonglong)plVar2 & 0xffffffffffffff00;
}

