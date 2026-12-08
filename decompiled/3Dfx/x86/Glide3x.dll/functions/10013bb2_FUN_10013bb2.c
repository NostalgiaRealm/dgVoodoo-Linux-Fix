/*
 * FUN_10013bb2 at 10013bb2
 * undefined4 __fastcall FUN_10013bb2(int param_1)
 * Address ranges: 10013bb2-10013e74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10013bb2(int param_1)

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
  uint uVar8;
  uint local_4c;
  uint local_48;
  int *local_44;
  uint local_40;
  int local_3c;
  int *local_38 [4];
  int local_28;
  int local_24;
  uint local_20 [7];
  
  iVar2 = *(int *)(param_1 + 0x138);
  iVar7 = *(int *)(*(int *)(iVar2 + 4) + 0x3f);
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  *(int *)(param_1 + 0x28) = iVar7;
  iVar3 = *(int *)(iVar2 + 0xa4);
  uVar8 = *(uint *)(iVar2 + 0xa0);
  local_44 = (int *)0x0;
  local_48 = 0xffffffff;
  local_4c = 0xffffffff;
  local_40 = uVar8;
  local_3c = iVar3;
  uVar5 = FUN_1001b441((void *)(param_1 + 0x380),uVar8,iVar3,iVar7,
                       (uint)*(byte *)(*(int *)(iVar2 + 4) + 0x54),(int *)&local_44,&local_4c,
                       &local_48);
  if ((char)uVar5 != '\0') {
    uVar6 = FUN_1001b0f5((void *)(param_1 + 0x140),uVar8,iVar3,*(int *)(param_1 + 0x28),local_38,
                         (int *)(local_38 + 3),local_20,local_20 + 3);
    if ((char)uVar6 != '\0') {
      uVar6 = FUN_1001b0f5((void *)(param_1 + 0x260),uVar8,iVar3,*(int *)(param_1 + 0x28),
                           local_38 + 1,&local_28,local_20 + 1,local_20 + 4);
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_1001b0f5((void *)(param_1 + 0x380),uVar8,iVar3,*(int *)(param_1 + 0x28),
                             local_38 + 2,&local_24,local_20 + 2,local_20 + 5);
        if ((char)uVar6 != '\0') {
          FUN_1001b656(param_1 + 0x380);
          uVar8 = 0;
          *(int **)(param_1 + 0x44c) = local_44;
          *(uint *)(param_1 + 0x454) = local_48;
          *(uint *)(param_1 + 0x450) = local_4c;
          do {
            iVar7 = uVar8 * 0x120;
            FUN_1001b39c(param_1 + 0x140 + iVar7);
            *(int **)(param_1 + 0x1f8 + iVar7) = local_38[uVar8];
            *(uint *)(param_1 + 0x200 + iVar7) = local_20[uVar8];
            *(uint *)(param_1 + 0x204 + iVar7) = local_20[uVar8 + 3];
            iVar2 = uVar8 + 3;
            uVar8 = uVar8 + 1;
            *(int **)(param_1 + 0x1fc + iVar7) = local_38[iVar2];
            *(uint *)(param_1 + 0x168 + iVar7) = local_40;
            *(int *)(param_1 + 0x16c + iVar7) = local_3c;
            *(undefined4 *)(param_1 + 0x170 + iVar7) = *(undefined4 *)(param_1 + 0x28);
          } while (uVar8 < 3);
          return CONCAT31((int3)((uint)local_3c >> 8),1);
        }
        (**(code **)(*local_38[1] + 8))(local_38[1]);
        (**(code **)(*local_38[3] + 8))(local_38[3]);
        FUN_1003f0ff(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x1618),local_20[1],2
                     ,(int *)0x0,0,0);
        FUN_1003f0ff(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x161c),local_20[4],2
                     ,(int *)0x0,0,0);
      }
      (**(code **)(*local_38[0] + 8))(local_38[0]);
      (**(code **)(*local_38[2] + 8))(local_38[2]);
      FUN_1003f0ff(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x1618),local_20[0],2,
                   (int *)0x0,0,0);
      FUN_1003f0ff(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x161c),local_20[3],2,
                   (int *)0x0,0,0);
    }
    (**(code **)(*local_44 + 8))(local_44);
    uVar5 = *(uint *)(*(int *)(param_1 + 0x138) + 0x3308);
    pvVar4 = *(void **)(uVar5 + 0x1620);
    if (local_4c != 0xffffffff) {
      p_Var1 = (LPCRITICAL_SECTION)((int)pvVar4 + 0x1c);
      EnterCriticalSection(p_Var1);
      FUN_1003ed33(pvVar4,local_4c,1);
      LeaveCriticalSection(p_Var1);
      uVar5 = extraout_EAX;
    }
    if (unaff_EBX != 0xffffffff) {
      pvVar4 = *(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x1618);
      p_Var1 = (LPCRITICAL_SECTION)((int)pvVar4 + 0x1c);
      EnterCriticalSection(p_Var1);
      FUN_1003ed33(pvVar4,unaff_EBX,1);
      LeaveCriticalSection(p_Var1);
      uVar5 = extraout_EAX_00;
    }
  }
  return uVar5 & 0xffffff00;
}

