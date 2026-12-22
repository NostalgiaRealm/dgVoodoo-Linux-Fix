/*
 * FUN_1800942d0 at 1800942d0
 * undefined FUN_1800942d0(void)
 * Address ranges: 1800942d0-180094437
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800942d0(longlong param_1,uint param_2,int param_3,longlong *param_4,undefined4 *param_5,
                  uint *param_6)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong local_60;
  ulonglong local_58;
  ulonglong local_50;
  
  lVar8 = *(longlong *)(param_1 + 0xd4);
  if (lVar8 != 0) {
    uVar9 = (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3);
    if ((*(uint *)(param_1 + 0x2c) - 0x24 & 0xfffffffa) == 0) {
      uVar2 = *(uint *)(&DAT_18022a270 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4);
      lVar5 = uVar9 * 0x20;
      lVar1 = lVar5 + 8;
      if (uVar2 == 0x18) {
        uVar2 = 0x20;
      }
      if (*(longlong *)(lVar8 + lVar5) == 0) {
        uVar3 = *(uint *)(param_1 + 0x24) >> (ulonglong)(param_2 & 0x1f);
        if (uVar3 == 0) {
          uVar3 = 1;
        }
        uVar4 = *(uint *)(param_1 + 0x28) >> (ulonglong)(param_2 & 0x1f);
        *(uint *)(lVar1 + lVar8) = uVar3 * uVar2 >> 3;
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        uVar7 = thunk_FUN_1800ffaf8(*(int *)(lVar1 + *(longlong *)(param_1 + 0xd4)) * uVar4);
        *(undefined8 *)(*(longlong *)(param_1 + 0xd4) + lVar5) = uVar7;
      }
      *param_4 = *(longlong *)(*(longlong *)(param_1 + 0xd4) + lVar5);
      *param_5 = *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0xd4));
      if (param_6 != (uint *)0x0) {
        *param_6 = uVar2 >> 3;
      }
    }
    else {
      lVar1 = uVar9 * 0x20;
      local_58 = (ulonglong)*(uint *)(lVar8 + lVar1);
      local_60 = 0;
      local_50 = (ulonglong)(uint)(*(int *)(lVar1 + lVar8 + 4) + *(int *)(lVar8 + lVar1));
      iVar6 = (**(code **)(**(longlong **)(param_1 + 0xc4) + 0x40))
                        (*(longlong **)(param_1 + 0xc4),0,&local_58,&local_60);
      if (-1 < iVar6) {
        *param_4 = local_60 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xd4) + lVar1);
        *param_5 = *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0xd4) + 8);
      }
    }
  }
  return *param_4 != 0;
}

