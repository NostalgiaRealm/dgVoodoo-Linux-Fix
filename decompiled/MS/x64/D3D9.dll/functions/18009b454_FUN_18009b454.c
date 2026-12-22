/*
 * FUN_18009b454 at 18009b454
 * bool __fastcall FUN_18009b454(longlong param_1, int param_2, int param_3, longlong * param_4, undefined4 * param_5, uint * param_6)
 * Address ranges: 18009b454-18009b5ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18009b454(longlong param_1,int param_2,int param_3,longlong *param_4,undefined4 *param_5,
                  uint *param_6)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  longlong local_res8 [4];
  ulonglong local_38;
  ulonglong local_30;
  
  lVar2 = *(longlong *)(param_1 + 0xd4);
  if (lVar2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x2c);
    uVar10 = param_3 * *(int *)(param_1 + 0x3c) + param_2;
    if ((uVar1 - 0x24 & 0xfffffffa) == 0) {
      uVar9 = 0x20;
      if (*(int *)(&DAT_1800fca90 + (ulonglong)uVar1 * 4) != 0x18) {
        uVar9 = *(uint *)(&DAT_1800fca90 + (ulonglong)uVar1 * 4);
      }
      lVar8 = (ulonglong)uVar10 * 0x20;
      if (*(longlong *)(lVar8 + lVar2) == 0) {
        uVar1 = *(uint *)(param_1 + 0x28);
        bVar3 = (byte)param_2 & 0x1f;
        uVar10 = *(uint *)(param_1 + 0x24) >> bVar3;
        bVar4 = (byte)param_2 & 0x1f;
        uVar7 = uVar1 >> bVar4;
        if (*(uint *)(param_1 + 0x24) >> bVar3 == 0) {
          uVar10 = 1;
        }
        *(uint *)(lVar8 + 8 + lVar2) = uVar10 * uVar9 >> 3;
        if (uVar1 >> bVar4 == 0) {
          uVar7 = 1;
        }
        uVar6 = thunk_FUN_1800f9ccc((ulonglong)
                                    (uVar7 * *(int *)(*(longlong *)(param_1 + 0xd4) + 8 + lVar8)));
        *(undefined8 *)(lVar8 + *(longlong *)(param_1 + 0xd4)) = uVar6;
      }
      *param_4 = *(longlong *)(lVar8 + *(longlong *)(param_1 + 0xd4));
      *param_5 = *(undefined4 *)(lVar8 + 8 + *(longlong *)(param_1 + 0xd4));
      if (param_6 != (uint *)0x0) {
        *param_6 = uVar9 >> 3;
      }
    }
    else {
      lVar8 = (ulonglong)uVar10 * 0x20;
      local_38 = (ulonglong)*(uint *)(lVar8 + lVar2);
      local_30 = (ulonglong)(uint)(*(int *)(lVar8 + 4 + lVar2) + *(int *)(lVar8 + lVar2));
      local_res8[0] = 0;
      iVar5 = (**(code **)(**(longlong **)(param_1 + 0xc4) + 0x40))
                        (*(longlong **)(param_1 + 0xc4),0,&local_38,local_res8);
      if (-1 < iVar5) {
        *param_4 = (ulonglong)*(uint *)(lVar8 + *(longlong *)(param_1 + 0xd4)) + local_res8[0];
        *param_5 = *(undefined4 *)(lVar8 + 8 + *(longlong *)(param_1 + 0xd4));
      }
    }
  }
  return *param_4 != 0;
}

