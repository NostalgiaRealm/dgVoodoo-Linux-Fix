/*
 * _grTexMultibaseAddress@20 at 180004ec8
 * undefined __cdecl _grTexMultibaseAddress@20(int param_1, uint param_2, uint param_3, uint param_4, int * param_5)
 * Address ranges: 180004ec8-180005053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexMultibaseAddress_20(int param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  byte bVar9;
  uint uVar10;
  
                    /* 0x4ec8  86  _grTexMultibaseAddress@20
                       0x4ec8  186  grTexMultibaseAddress */
  lVar8 = FUN_180008d78();
  if (*(char *)(lVar8 + 100) == '\0') {
    return;
  }
  iVar3 = param_5[2];
  uVar5 = param_5[3];
  iVar4 = *param_5;
  iVar6 = param_5[1];
  FUN_180063ef0((uint *)(lVar8 + 0x60));
  if ((((*(int *)(*(longlong *)(lVar8 + 0x30) + 0x833) <= param_1 || 8 < iVar6) || 8 < iVar4) ||
      (0xf < uVar5)) || (6 < iVar3 + 3U)) goto LAB_180005030;
  uVar7 = *(uint *)(*(longlong *)(lVar8 + 0x30) + 0x82f);
  uVar2 = param_3 & 0xfffffff8;
  if (uVar7 < (param_3 & 0xfffffff8)) {
    uVar2 = uVar7;
  }
  lVar1 = (longlong)param_1 * 0x55 + *(longlong *)(lVar8 + 0x18);
  if (*(byte *)(lVar1 + 0x1f2) == param_4) {
    uVar10 = 3 - param_2;
    uVar7 = uVar10;
    if (3 < param_2) {
      uVar7 = 0;
    }
    if (((*(uint *)(lVar1 + (ulonglong)uVar7 * 4 + 0x1d2) != uVar2) ||
        (*(int *)(lVar1 + 0x1ea) != iVar3)) ||
       ((*(uint *)(lVar1 + 0x1ee) != uVar5 ||
        ((*(int *)(lVar1 + 0x1e6) != iVar6 || (*(int *)(lVar1 + 0x1e2) != iVar4))))))
    goto LAB_180004fe4;
    bVar9 = 0;
  }
  else {
LAB_180004fe4:
    bVar9 = 1;
    uVar10 = 3 - param_2;
  }
  if (3 < param_2) {
    uVar10 = 0;
  }
  *(uint *)(lVar1 + (ulonglong)uVar10 * 4 + 0x1d2) = uVar2;
  *(char *)(lVar1 + 0x1f2) = (char)param_4;
  *(int *)(lVar1 + 0x1ea) = iVar3;
  *(uint *)(lVar1 + 0x1ee) = uVar5;
  *(int *)(lVar1 + 0x1e6) = iVar6;
  *(int *)(lVar1 + 0x1e2) = iVar4;
  FUN_180008b68(lVar8,param_1,bVar9);
LAB_180005030:
  FUN_180063ee0((uint *)(lVar8 + 0x60));
  return;
}

