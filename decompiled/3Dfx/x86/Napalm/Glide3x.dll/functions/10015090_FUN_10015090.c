/*
 * FUN_10015090 at 10015090
 * uint __fastcall FUN_10015090(int param_1)
 * Address ranges: 10015090-1001535d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10015090(int param_1)

{
  LPCRITICAL_SECTION p_Var1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint extraout_EAX;
  uint extraout_EAX_00;
  int extraout_EDX;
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
  iVar5 = *(int *)(*(int *)(iVar8 + 4) + 0x3f);
  if (iVar5 == 0) {
    iVar5 = FUN_100161be(iVar8 + 0xc);
    iVar8 = extraout_EDX;
  }
  *(int *)(param_1 + 0x28) = iVar5;
  iVar2 = *(int *)(iVar8 + 0xa4);
  iVar3 = *(int *)(iVar8 + 0xa0);
  local_44 = (int *)0x0;
  local_48 = 0xffffffff;
  local_4c = 0xffffffff;
  local_40 = iVar3;
  local_3c = iVar2;
  uVar6 = FUN_1001d5ba((void *)(param_1 + 0x380),iVar3,iVar2,iVar5,
                       (uint)*(byte *)(*(int *)(iVar8 + 4) + 0x54),(int *)&local_44,&local_4c,
                       &local_48);
  if ((char)uVar6 != '\0') {
    uVar7 = FUN_1001d278((void *)(param_1 + 0x140),iVar3,iVar2,*(int *)(param_1 + 0x28),local_38,
                         (int *)(local_38 + 3),local_20,local_20 + 3);
    if ((char)uVar7 != '\0') {
      uVar7 = FUN_1001d278((void *)(param_1 + 0x260),iVar3,iVar2,*(int *)(param_1 + 0x28),
                           local_38 + 1,&local_28,local_20 + 1,local_20 + 4);
      if ((char)uVar7 != '\0') {
        uVar7 = FUN_1001d278((void *)(param_1 + 0x380),iVar3,iVar2,*(int *)(param_1 + 0x28),
                             local_38 + 2,&local_24,local_20 + 2,local_20 + 5);
        if ((char)uVar7 != '\0') {
          FUN_1001d7c1(param_1 + 0x380);
          uVar6 = 0;
          *(int **)(param_1 + 0x44c) = local_44;
          iVar8 = 0;
          *(uint *)(param_1 + 0x454) = local_48;
          *(uint *)(param_1 + 0x450) = local_4c;
          do {
            FUN_1001d515(param_1 + 0x140 + iVar8);
            *(int **)(param_1 + 0x1f8 + iVar8) = local_38[uVar6];
            *(uint *)(param_1 + 0x200 + iVar8) = local_20[uVar6];
            *(uint *)(param_1 + 0x204 + iVar8) = local_20[uVar6 + 3];
            iVar5 = uVar6 + 3;
            uVar6 = uVar6 + 1;
            *(int **)(iVar8 + 0x1fc + param_1) = local_38[iVar5];
            *(int *)(param_1 + 0x168 + iVar8) = local_40;
            *(int *)(param_1 + 0x16c + iVar8) = local_3c;
            uVar7 = *(undefined4 *)(param_1 + 0x28);
            *(undefined4 *)(param_1 + 0x170 + iVar8) = uVar7;
            iVar8 = iVar8 + 0x120;
          } while (uVar6 < 3);
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
        (**(code **)(*local_38[1] + 8))(local_38[1]);
        (**(code **)(*local_38[3] + 8))(local_38[3]);
        FUN_10042b64(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1618),local_20[1],2
                     ,(int *)0x0,0,0);
        FUN_10042b64(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x161c),local_20[4],2
                     ,(int *)0x0,0,0);
      }
      (**(code **)(*local_38[0] + 8))(local_38[0]);
      (**(code **)(*local_38[2] + 8))(local_38[2]);
      FUN_10042b64(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1618),local_20[0],2,
                   (int *)0x0,0,0);
      FUN_10042b64(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x161c),local_20[3],2,
                   (int *)0x0,0,0);
    }
    (**(code **)(*local_44 + 8))(local_44);
    uVar6 = *(uint *)(*(int *)(param_1 + 0x138) + 0x3688);
    pvVar4 = *(void **)(uVar6 + 0x1620);
    if (local_4c != 0xffffffff) {
      p_Var1 = (LPCRITICAL_SECTION)((int)pvVar4 + 0x1c);
      EnterCriticalSection(p_Var1);
      FUN_100427a3(pvVar4,local_4c,1);
      LeaveCriticalSection(p_Var1);
      uVar6 = extraout_EAX;
    }
    if (unaff_EBX != 0xffffffff) {
      pvVar4 = *(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1618);
      p_Var1 = (LPCRITICAL_SECTION)((int)pvVar4 + 0x1c);
      EnterCriticalSection(p_Var1);
      FUN_100427a3(pvVar4,unaff_EBX,1);
      LeaveCriticalSection(p_Var1);
      uVar6 = extraout_EAX_00;
    }
  }
  return uVar6 & 0xffffff00;
}

