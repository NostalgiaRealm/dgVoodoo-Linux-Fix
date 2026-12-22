/*
 * FUN_1800a120c at 1800a120c
 * bool __fastcall FUN_1800a120c(longlong param_1, int param_2, int param_3, longlong param_4, uint param_5, uint * param_6)
 * Address ranges: 1800a120c-1800a13ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800a120c(longlong param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  uint *param_6)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  longlong *plVar4;
  byte *pbVar5;
  byte bVar6;
  bool bVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  byte local_res8 [8];
  tagRECT local_48 [2];
  
  lVar1 = param_1 + -0x100;
  uVar8 = FUN_1800a0f28(lVar1,'\x01');
  if (uVar8 == 0) {
    return false;
  }
  local_res8[0] = 0;
  bVar7 = FUN_18009c080(lVar1,uVar8,param_2,param_3,param_4,param_5,param_6,local_48,local_res8);
  bVar6 = local_res8[0];
  if (!bVar7) {
    return bVar7;
  }
  lVar3 = *(longlong *)(param_1 + -0xa8);
  uVar10 = param_3 * *(int *)(param_1 + -0xc4) + param_2;
  piVar2 = (int *)(lVar3 + 0x12c0);
  FUN_1800f8b10(piVar2);
  if (*(char *)(lVar3 + 0x1500) == '\0') {
LAB_1800a1379:
    plVar4 = *(longlong **)(lVar3 + 0x14e0);
    *plVar4 = lVar1;
    *(uint *)(plVar4 + 1) = uVar10;
    *(undefined8 *)((longlong)plVar4 + 0xc) = local_48[0]._0_8_;
    *(undefined8 *)((longlong)plVar4 + 0x14) = local_48[0]._8_8_;
    *(byte *)((longlong)plVar4 + 0x1c) = bVar6;
    FUN_1800a13f0(plVar4);
  }
  else {
    puVar9 = (undefined8 *)FUN_1800f8b30((longlong)piVar2,0x20);
    if (puVar9 == (undefined8 *)0x0) {
      FUN_1800f8c60(piVar2);
      Sleep(100);
      FUN_1800f8b10(piVar2);
      goto LAB_1800a1379;
    }
    LOCK();
    *(int *)(lVar3 + 0x1300) = *(int *)(lVar3 + 0x1300) + 1;
    UNLOCK();
    puVar9[1] = 0x20;
    puVar9[2] = lVar1;
    puVar11 = (undefined8 *)((longlong)puVar9 + 0x37U & 0xfffffffffffffff8);
    *(uint *)(puVar9 + 3) = uVar10;
    *(undefined8 *)((longlong)puVar9 + 0x1c) = local_48[0]._0_8_;
    *(undefined8 *)((longlong)puVar9 + 0x24) = local_48[0]._8_8_;
    *(byte *)((longlong)puVar9 + 0x2c) = bVar6;
    *puVar11 = 0;
    *puVar9 = FUN_1800a13f0;
    *(undefined8 **)(lVar3 + 0x1390 + (ulonglong)*(uint *)(lVar3 + 0x14fc) * 0x28) = puVar11;
    if (*(char *)(lVar3 + 0x1501) != '\0') {
      FUN_1800f8c60(piVar2);
      SetEvent(*(HANDLE *)(lVar3 + 0x1380));
      goto LAB_1800a13a0;
    }
  }
  FUN_1800f8c60(piVar2);
LAB_1800a13a0:
  if (((*(char *)(param_1 + 0x14d) != '\0') && (*(char *)(param_1 + 0x14e) != '\0')) &&
     (*(longlong *)(param_1 + 200) != 0)) {
    pbVar5 = (byte *)(param_1 + 0x10 + (ulonglong)(uVar10 >> 6) * 8 +
                     ((longlong)(ulonglong)(uVar10 & 0x3f) >> 3));
    *pbVar5 = *pbVar5 | '\x01' << ((ulonglong)(uVar10 & 0x3f) & 7);
  }
  return bVar7;
}

