/*
 * FUN_1800bb6dc at 1800bb6dc
 * int __fastcall FUN_1800bb6dc(longlong param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, int param_7, uint param_8, undefined8 * param_9, longlong param_10)
 * Address ranges: 1800bb6dc-1800bb997
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bb6dc(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 int param_7,uint param_8,undefined8 *param_9,longlong param_10)

{
  longlong lVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  bool bVar5;
  BOOL BVar6;
  int iVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint local_res8 [8];
  undefined4 local_58 [6];
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar3 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar3 = true;
    BVar6 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar6 == 0) {
      FUN_1800045fc(0);
    }
  }
  uVar4 = param_8;
  lVar1 = param_1 + -0x6838;
  local_res8[0] = 0;
  local_58[0] = 0x2a;
  iVar7 = FUN_180005420(lVar1,param_2,param_3,param_4,&param_5,param_6,param_7,param_8,param_9,
                        local_res8,local_58);
  if (iVar7 == 0x876086f) {
    uVar11 = 1;
  }
  else {
    uVar11 = param_5;
    if (iVar7 < 0) goto LAB_1800bb963;
  }
  iVar7 = -0x7789f794;
  if (param_10 != 0) goto LAB_1800bb963;
  iVar7 = -0x7ff8fff2;
  plVar8 = FUN_1800ac71c(lVar1,param_2,param_3,param_4,(short)uVar11,param_6,param_7,uVar4,
                         local_58[0],*(undefined8 *)(param_1 + -0x59a0),local_res8[0]);
  if (plVar8 == (longlong *)0x0) goto LAB_1800bb963;
  bVar5 = FUN_180018c30(plVar8);
  if (bVar5) {
    iVar2 = *(int *)(param_1 + -0x594c);
    if (*(int *)(param_1 + -0x5950) == iVar2) {
      uVar12 = 0x10;
      if (iVar2 != 0) {
        uVar12 = (ulonglong)(uint)(iVar2 * 2);
      }
      puVar9 = (undefined8 *)thunk_FUN_1800f9ccc(uVar12 * 8);
      if (puVar9 != (undefined8 *)0x0) {
        FUN_1800fa6b0(puVar9,*(undefined8 **)(param_1 + -0x5958),
                      (ulonglong)*(uint *)(param_1 + -0x594c) << 3);
        FUN_1800f9cf0(*(LPVOID *)(param_1 + -0x5958));
        *(undefined8 **)(param_1 + -0x5958) = puVar9;
        *(int *)(param_1 + -0x594c) = (int)uVar12;
        goto LAB_1800bb8cf;
      }
LAB_1800bb942:
      FUN_1800c26e0(plVar8);
    }
    else {
LAB_1800bb8cf:
      *(longlong **)(*(longlong *)(param_1 + -0x5958) + (ulonglong)*(uint *)(param_1 + -0x5950) * 8)
           = plVar8;
      *(int *)(param_1 + -0x5950) = *(int *)(param_1 + -0x5950) + 1;
      uVar10 = FUN_1800c27a4((longlong)(plVar8 + 0x23),(longlong *)&DAT_1800fb6a0,param_9);
      iVar7 = (int)uVar10;
      if (iVar7 < 0) {
        FUN_180007d4c(lVar1,(longlong)plVar8);
        goto LAB_1800bb942;
      }
      *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) =
           *(longlong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) -
           (ulonglong)local_res8[0];
      FUN_1800014d4(lVar1,plVar8 + 0x22);
    }
    if (-1 < iVar7) goto LAB_1800bb963;
  }
  FUN_1800c23d0(plVar8);
  FUN_1800f9cf0(plVar8);
LAB_1800bb963:
  if (bVar3) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return iVar7;
}

