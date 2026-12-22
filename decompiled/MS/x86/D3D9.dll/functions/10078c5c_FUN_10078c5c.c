/*
 * FUN_10078c5c at 10078c5c
 * undefined FUN_10078c5c(void)
 * Address ranges: 10078c5c-10078eaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10078c5c(int *param_1,byte param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BOOL BVar8;
  int iVar9;
  uint xRight;
  uint uVar10;
  uint local_1c;
  
  local_1c = 0;
  puVar1 = (uint *)(param_1 + 9);
  if (param_1[0x2e] == 0) {
    uVar10 = *puVar1;
    uVar5 = param_1[10];
    iVar9 = 0x1c;
    if ((&DAT_100d350c)[param_1[7]] != '\0') {
      iVar9 = 0x1f;
    }
    if (uVar5 == 0) {
      uVar5 = param_1[8];
    }
    FUN_10077f04(param_1[5],param_1[6],uVar5,uVar10,1,0x1b,iVar9,0x1c,0,0,0x28,0,
                 -(uint)(uVar10 != 1) & 4,0,uVar10 != 1,'\0');
    FUN_100788cd(param_1);
  }
  if ((param_2 != 0) || (*(char *)((int)param_1 + 0x3d) == '\x01')) {
    FUN_1007820c(param_1 + 0x2b,0);
  }
  iVar9 = param_1[(uint)param_2 * 2 + 0x30];
  if (param_1[0x2e] != 0) {
    puVar2 = (uint *)(param_1 + 8);
    for (uVar10 = 0; uVar10 < *puVar1; uVar10 = uVar10 + 1) {
      for (uVar5 = 0; uVar5 < *puVar2; uVar5 = uVar5 + 1) {
        cVar4 = (**(code **)(*param_1 + 4))(uVar5,uVar10,1);
        if (cVar4 != '\0') {
          local_1c = local_1c | 1 << (uVar10 & 0x1f);
        }
        uVar7 = param_1[10];
        if (uVar7 == 0) {
          uVar7 = *puVar2;
        }
        iVar6 = (uVar7 * uVar10 + uVar5) * 0x1c;
        if (*(char *)((int)param_1 + 0xd9) != '\0') {
          uVar7 = (uint)param_1[6] >> ((byte)uVar5 & 0x1f);
          xRight = (uint)param_1[5] >> ((byte)uVar5 & 0x1f);
          if (uVar7 == 0) {
            uVar7 = 1;
          }
          if (xRight == 0) {
            xRight = 1;
          }
          SetRect((LPRECT)(param_1[0x31] + iVar6 + 0xc),0,0,xRight,uVar7);
        }
        BVar8 = IsRectEmpty((RECT *)(param_1[0x31] + iVar6 + 0xc));
        if (BVar8 == 0) {
          iVar3 = param_1[0x31];
          FUN_100773d5((void *)param_1[0x2a],param_1[7],uVar5,uVar10,param_1[2],
                       *(int *)(iVar6 + 0xc + iVar3),*(int *)(iVar6 + 0x10 + iVar3),
                       *(int *)(iVar6 + 0x14 + iVar3),*(int *)(iVar6 + 0x18 + iVar3),param_1[0x2e],
                       *(undefined4 *)(iVar6 + iVar3),(int *)param_1[0x15],param_1[0x17]);
          SetRectEmpty((LPRECT)(param_1[0x31] + iVar6 + 0xc));
          FUN_100b5ee1((void *)param_1[0x10],param_1[4],param_1[0x30]);
          local_1c = local_1c | 1 << (uVar10 & 0x1f);
        }
      }
    }
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    if (*(char *)((int)param_1 + 0x3d) == '\x01') {
      FUN_100780b7(param_1 + 0x12,*puVar2,*puVar1);
      *(undefined1 *)((int)param_1 + 0x3d) = 2;
    }
    if (local_1c != 0) {
      iVar6 = 0xac;
      if (param_1[0x30] == 0) {
        iVar6 = 0x48;
      }
      uVar10 = param_1[10];
      if (uVar10 == 0) {
        uVar10 = *puVar2;
      }
      FUN_1007921a(param_1,iVar6 + (int)param_1,0,local_1c,uVar10);
    }
  }
  return iVar9;
}

