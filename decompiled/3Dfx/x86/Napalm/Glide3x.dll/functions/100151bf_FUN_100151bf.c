/*
 * FUN_100151bf at 100151bf
 * uint __fastcall FUN_100151bf(int param_1)
 * Address ranges: 100151bf-1001548a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100151bf(int param_1)

{
  LPCRITICAL_SECTION p_Var1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint extraout_EAX;
  uint extraout_EAX_00;
  int extraout_EDX;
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
  
  iVar7 = *(int *)(param_1 + 0x138);
  iVar4 = *(int *)(*(int *)(iVar7 + 4) + 0x3f);
  if (iVar4 == 0) {
    iVar4 = FUN_100162e5(iVar7 + 0xc);
    iVar7 = extraout_EDX;
  }
  *(int *)(param_1 + 0x28) = iVar4;
  iVar2 = *(int *)(iVar7 + 0xa4);
  uVar8 = *(uint *)(iVar7 + 0xa0);
  local_44 = (int *)0x0;
  local_48 = 0xffffffff;
  local_4c = 0xffffffff;
  local_40 = uVar8;
  local_3c = iVar2;
  uVar5 = FUN_1001d602((void *)(param_1 + 0x380),uVar8,iVar2,iVar4,
                       (uint)*(byte *)(*(int *)(iVar7 + 4) + 0x54),(int *)&local_44,&local_4c,
                       &local_48);
  if ((char)uVar5 != '\0') {
    uVar6 = FUN_1001d2b6((void *)(param_1 + 0x140),uVar8,iVar2,*(int *)(param_1 + 0x28),local_38,
                         (int *)(local_38 + 3),local_20,local_20 + 3);
    if ((char)uVar6 != '\0') {
      uVar6 = FUN_1001d2b6((void *)(param_1 + 0x260),uVar8,iVar2,*(int *)(param_1 + 0x28),
                           local_38 + 1,&local_28,local_20 + 1,local_20 + 4);
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_1001d2b6((void *)(param_1 + 0x380),uVar8,iVar2,*(int *)(param_1 + 0x28),
                             local_38 + 2,&local_24,local_20 + 2,local_20 + 5);
        if ((char)uVar6 != '\0') {
          FUN_1001d81a(param_1 + 0x380);
          uVar8 = 0;
          *(int **)(param_1 + 0x44c) = local_44;
          *(uint *)(param_1 + 0x454) = local_48;
          *(uint *)(param_1 + 0x450) = local_4c;
          do {
            iVar4 = uVar8 * 0x120;
            FUN_1001d55d(param_1 + 0x140 + iVar4);
            *(int **)(param_1 + 0x1f8 + iVar4) = local_38[uVar8];
            *(uint *)(param_1 + 0x200 + iVar4) = local_20[uVar8];
            *(uint *)(param_1 + 0x204 + iVar4) = local_20[uVar8 + 3];
            iVar7 = uVar8 + 3;
            uVar8 = uVar8 + 1;
            *(int **)(param_1 + 0x1fc + iVar4) = local_38[iVar7];
            *(uint *)(param_1 + 0x168 + iVar4) = local_40;
            *(int *)(param_1 + 0x16c + iVar4) = local_3c;
            uVar6 = *(undefined4 *)(param_1 + 0x28);
            *(undefined4 *)(param_1 + 0x170 + iVar4) = uVar6;
          } while (uVar8 < 3);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        (**(code **)(*local_38[1] + 8))(local_38[1]);
        (**(code **)(*local_38[3] + 8))(local_38[3]);
        FUN_1004251a(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1618),local_20[1],2
                     ,(int *)0x0,0,0);
        FUN_1004251a(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x161c),local_20[4],2
                     ,(int *)0x0,0,0);
      }
      (**(code **)(*local_38[0] + 8))(local_38[0]);
      (**(code **)(*local_38[2] + 8))(local_38[2]);
      FUN_1004251a(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1618),local_20[0],2,
                   (int *)0x0,0,0);
      FUN_1004251a(*(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x161c),local_20[3],2,
                   (int *)0x0,0,0);
    }
    (**(code **)(*local_44 + 8))(local_44);
    uVar5 = *(uint *)(*(int *)(param_1 + 0x138) + 0x3688);
    pvVar3 = *(void **)(uVar5 + 0x1620);
    if (local_4c != 0xffffffff) {
      p_Var1 = (LPCRITICAL_SECTION)((int)pvVar3 + 0x1c);
      EnterCriticalSection(p_Var1);
      FUN_1004214e(pvVar3,local_4c,1);
      LeaveCriticalSection(p_Var1);
      uVar5 = extraout_EAX;
    }
    if (unaff_EBX != 0xffffffff) {
      pvVar3 = *(void **)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1618);
      p_Var1 = (LPCRITICAL_SECTION)((int)pvVar3 + 0x1c);
      EnterCriticalSection(p_Var1);
      FUN_1004214e(pvVar3,unaff_EBX,1);
      LeaveCriticalSection(p_Var1);
      uVar5 = extraout_EAX_00;
    }
  }
  return uVar5 & 0xffffff00;
}

