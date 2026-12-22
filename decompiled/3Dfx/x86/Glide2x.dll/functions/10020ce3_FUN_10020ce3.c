/*
 * FUN_10020ce3 at 10020ce3
 * undefined4 __fastcall FUN_10020ce3(int param_1)
 * Address ranges: 10020ce3-10020fa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10020ce3(int param_1)

{
  LPCRITICAL_SECTION p_Var1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 uVar6;
  uint extraout_EAX;
  uint extraout_EAX_00;
  int iVar7;
  uint unaff_EBX;
  int iVar8;
  uint local_4c;
  uint local_48;
  int *local_44;
  int local_40;
  int local_3c;
  int *local_38 [4];
  int local_28;
  int local_24;
  uint local_20 [7];
  
  iVar8 = *(int *)(param_1 + 0x138);
  iVar7 = *(int *)(*(int *)(iVar8 + 4) + 0x3f);
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  *(int *)(param_1 + 0x28) = iVar7;
  iVar2 = *(int *)(iVar8 + 0xa4);
  iVar3 = *(int *)(iVar8 + 0xa0);
  local_44 = (int *)0x0;
  local_48 = 0xffffffff;
  local_4c = 0xffffffff;
  local_40 = iVar3;
  local_3c = iVar2;
  uVar5 = FUN_100280c0((void *)(param_1 + 0x380),iVar3,iVar2,iVar7,
                       *(char *)(*(int *)(iVar8 + 4) + 0x54),(int *)&local_44,&local_4c,&local_48);
  if ((char)uVar5 != '\0') {
    uVar6 = FUN_10027d7e((void *)(param_1 + 0x140),iVar3,iVar2,*(int *)(param_1 + 0x28),local_38,
                         (int *)(local_38 + 3),local_20,local_20 + 3);
    if ((char)uVar6 != '\0') {
      uVar6 = FUN_10027d7e((void *)(param_1 + 0x260),iVar3,iVar2,*(int *)(param_1 + 0x28),
                           local_38 + 1,&local_28,local_20 + 1,local_20 + 4);
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_10027d7e((void *)(param_1 + 0x380),iVar3,iVar2,*(int *)(param_1 + 0x28),
                             local_38 + 2,&local_24,local_20 + 2,local_20 + 5);
        if ((char)uVar6 != '\0') {
          FUN_100282c4(param_1 + 0x380);
          uVar5 = 0;
          *(int **)(param_1 + 0x44c) = local_44;
          iVar8 = 0;
          *(uint *)(param_1 + 0x454) = local_48;
          *(uint *)(param_1 + 0x450) = local_4c;
          do {
            FUN_1002801b(param_1 + 0x140 + iVar8);
            *(int **)(param_1 + 0x1f8 + iVar8) = local_38[uVar5];
            *(uint *)(param_1 + 0x200 + iVar8) = local_20[uVar5];
            *(uint *)(param_1 + 0x204 + iVar8) = local_20[uVar5 + 3];
            iVar7 = uVar5 + 3;
            uVar5 = uVar5 + 1;
            *(int **)(iVar8 + 0x1fc + param_1) = local_38[iVar7];
            *(int *)(param_1 + 0x168 + iVar8) = local_40;
            *(int *)(param_1 + 0x16c + iVar8) = local_3c;
            *(undefined4 *)(param_1 + 0x170 + iVar8) = *(undefined4 *)(param_1 + 0x28);
            iVar8 = iVar8 + 0x120;
          } while (uVar5 < 3);
          return CONCAT31((int3)((uint)local_3c >> 8),1);
        }
        (**(code **)(*local_38[1] + 8))(local_38[1]);
        (**(code **)(*local_38[3] + 8))(local_38[3]);
        FUN_1003cc55(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x1618),local_20[1],2
                     ,(int *)0x0,0,0);
        FUN_1003cc55(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x161c),local_20[4],2
                     ,(int *)0x0,0,0);
      }
      (**(code **)(*local_38[0] + 8))(local_38[0]);
      (**(code **)(*local_38[2] + 8))(local_38[2]);
      FUN_1003cc55(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x1618),local_20[0],2,
                   (int *)0x0,0,0);
      FUN_1003cc55(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x161c),local_20[3],2,
                   (int *)0x0,0,0);
    }
    (**(code **)(*local_44 + 8))(local_44);
    uVar5 = *(uint *)(*(int *)(param_1 + 0x138) + 0x3188);
    pvVar4 = *(void **)(uVar5 + 0x1620);
    if (local_4c != 0xffffffff) {
      p_Var1 = (LPCRITICAL_SECTION)((int)pvVar4 + 0x1c);
      EnterCriticalSection(p_Var1);
      FUN_1003c894(pvVar4,local_4c,1);
      LeaveCriticalSection(p_Var1);
      uVar5 = extraout_EAX;
    }
    if (unaff_EBX != 0xffffffff) {
      pvVar4 = *(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x1618);
      p_Var1 = (LPCRITICAL_SECTION)((int)pvVar4 + 0x1c);
      EnterCriticalSection(p_Var1);
      FUN_1003c894(pvVar4,unaff_EBX,1);
      LeaveCriticalSection(p_Var1);
      uVar5 = extraout_EAX_00;
    }
  }
  return uVar5 & 0xffffff00;
}

