/*
 * FUN_1000b7c5 at 1000b7c5
 * int __fastcall FUN_1000b7c5(int * param_1)
 * Address ranges: 1000b7c5-1000b9fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1000b7c5(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  BOOL BVar7;
  int iVar8;
  uint xRight;
  uint uVar9;
  uint uVar10;
  uint local_1c;
  
  local_1c = 0;
  puVar1 = (uint *)(param_1 + 9);
  puVar2 = (uint *)(param_1 + 10);
  if (param_1[0x2e] == 0) {
    uVar10 = *puVar2;
    iVar8 = 0x1c;
    if ((&DAT_100629cc)[param_1[7]] != '\0') {
      iVar8 = 0x1f;
    }
    if (uVar10 == 0) {
      uVar10 = param_1[8];
    }
    FUN_1000ac23(param_1[5],param_1[6],uVar10,*puVar1,1,0x1b,iVar8,0x1c,0,0,0x28,0,
                 -(uint)(*puVar1 != 1) & 4,0,*puVar1 != 1,'\0');
    FUN_1000b47c(param_1);
  }
  iVar8 = param_1[0x30];
  uVar10 = 0;
  if (param_1[0x2e] != 0) {
    for (; uVar10 < *puVar1; uVar10 = uVar10 + 1) {
      if (param_1[8] != 0) {
        uVar9 = 0;
        do {
          cVar4 = (**(code **)(*param_1 + 4))(uVar9,uVar10,1);
          if (cVar4 != '\0') {
            local_1c = local_1c | 1 << (uVar10 & 0x1f);
          }
          uVar6 = *puVar2;
          if (uVar6 == 0) {
            uVar6 = param_1[8];
          }
          iVar5 = (uVar6 * uVar10 + uVar9) * 0x1c;
          if (*(char *)((int)param_1 + 0xd9) != '\0') {
            uVar6 = (uint)param_1[6] >> ((byte)uVar9 & 0x1f);
            xRight = (uint)param_1[5] >> ((byte)uVar9 & 0x1f);
            if (uVar6 == 0) {
              uVar6 = 1;
            }
            if (xRight == 0) {
              xRight = 1;
            }
            SetRect((LPRECT)(param_1[0x31] + iVar5 + 0xc),0,0,xRight,uVar6);
          }
          BVar7 = IsRectEmpty((RECT *)(param_1[0x31] + iVar5 + 0xc));
          if (BVar7 == 0) {
            iVar3 = param_1[0x31];
            FUN_10009f9f((void *)param_1[0x2a],param_1[7],uVar9,uVar10,param_1[2],
                         *(int *)(iVar5 + 0xc + iVar3),*(int *)(iVar5 + 0x10 + iVar3),
                         *(int *)(iVar5 + 0x14 + iVar3),*(int *)(iVar5 + 0x18 + iVar3),param_1[0x2e]
                         ,*(undefined4 *)(iVar5 + iVar3),(int *)param_1[0x15],param_1[0x17]);
            SetRectEmpty((LPRECT)(param_1[0x31] + iVar5 + 0xc));
            FUN_1004711c((void *)param_1[0x10],param_1[4],param_1[0x30]);
            local_1c = local_1c | 1 << (uVar10 & 0x1f);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)param_1[8]);
      }
    }
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    uVar10 = local_1c;
    if (*(char *)((int)param_1 + 0x3d) == '\x01') {
      FUN_1000add6(param_1 + 0x12,param_1[8],*puVar1);
      *(undefined1 *)((int)param_1 + 0x3d) = 2;
    }
  }
  if (uVar10 != 0) {
    iVar5 = 0xac;
    if (param_1[0x30] == 0) {
      iVar5 = 0x48;
    }
    uVar9 = *puVar2;
    if (uVar9 == 0) {
      uVar9 = param_1[8];
    }
    FUN_1000bd69(param_1,iVar5 + (int)param_1,0,uVar10,uVar9);
  }
  return iVar8;
}

