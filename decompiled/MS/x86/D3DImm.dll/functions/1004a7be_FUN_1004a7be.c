/*
 * FUN_1004a7be at 1004a7be
 * undefined4 __thiscall FUN_1004a7be(void * this, int param_1, byte * param_2, undefined * param_3, undefined4 param_4)
 * Address ranges: 1004a7be-1004aa19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1004a7be(void *this,int param_1,byte *param_2,undefined *param_3,undefined4 param_4)

{
  BOOL BVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined1 local_38 [32];
  int local_18;
  int local_14;
  int local_10;
  undefined *local_c;
  void *local_8;
  
  local_8 = this;
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  uVar7 = 0x80070057;
  if (param_3 != (undefined *)0x0) {
    local_10 = 7;
    local_18 = 0;
LAB_1004a7fb:
    pvVar8 = local_8;
    puVar5 = (&PTR_DAT_1005ecec)[*(int *)((int)this + 0x98)] + local_18;
    iVar3 = 0;
    do {
      local_c = puVar5;
      if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e120)[iVar3]) {
        iVar3 = 0;
        goto LAB_1004a993;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
LAB_1004a82c:
    iVar3 = FUN_1005cdcd(param_2,puVar5 + 0x10,0x10);
    puVar4 = (undefined *)0x0;
    if (iVar3 == 0) {
      puVar4 = puVar5;
    }
    goto LAB_1004a847;
  }
LAB_1004aa06:
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar7;
  while (iVar3 = iVar3 + 1, puVar4 = puVar5, iVar3 != 4) {
LAB_1004a993:
    if (*(int *)(param_2 + iVar3 * 4) != *(int *)(puVar5 + iVar3 * 4)) goto LAB_1004a82c;
  }
LAB_1004a847:
  this = pvVar8;
  if (puVar4 == (undefined *)0x0) goto LAB_1004a9ed;
  uVar7 = 0x88760154;
  local_14 = (**(code **)(**(int **)((int)pvVar8 + 0x90) + 0x48))();
  if (((*(uint *)(local_14 + 0x158) & 0x20000) == 0) || ((*(uint *)(local_14 + 0x34) & 0x700) == 0))
  goto LAB_1004a9ed;
  iVar3 = 1;
  if ((*(uint *)(local_14 + 0x34) & 0x400) == 0) {
LAB_1004a8c5:
    if ((*(uint *)(local_14 + 0x34) & 0x200) != 0) {
      puVar2 = (undefined4 *)(**(code **)(**(int **)((int)pvVar8 + 0x90) + 0x4c))(local_38,0x18);
      puVar9 = (undefined4 *)(puVar5 + 0x218);
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar9 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar9 = puVar9 + 1;
      }
      iVar3 = (*(code *)param_3)(puVar5 + 0x218,param_4);
    }
    if (iVar3 != 0) {
      if ((*(uint *)(local_14 + 0x34) & 0x200) != 0) {
        puVar6 = (undefined4 *)(local_c + 0x238);
        puVar2 = (undefined4 *)(**(code **)(**(int **)((int)local_8 + 0x90) + 0x4c))(local_38,0x19);
        puVar9 = puVar6;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar9 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar9 = puVar9 + 1;
        }
        iVar3 = (*(code *)param_3)(puVar6,param_4);
      }
      if (iVar3 != 0) {
        puVar5 = local_c;
        if ((*(uint *)(local_14 + 0x34) & 0x100) != 0) {
          puVar6 = (undefined4 *)(local_c + 600);
          puVar2 = (undefined4 *)
                   (**(code **)(**(int **)((int)local_8 + 0x90) + 0x4c))(local_38,0x18);
          puVar5 = local_c;
          puVar9 = puVar6;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar9 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar9 = puVar9 + 1;
          }
          *(undefined4 *)(local_c + 0x264) = 0x20;
          iVar3 = (*(code *)param_3)(puVar6,param_4);
          if (iVar3 == 0) goto LAB_1004a9e5;
        }
        if ((*(uint *)(local_14 + 0x34) & 0x100) != 0) {
          puVar2 = (undefined4 *)
                   (**(code **)(**(int **)((int)local_8 + 0x90) + 0x4c))(local_38,0x1b);
          puVar9 = (undefined4 *)(puVar5 + 0x278);
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar9 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar9 = puVar9 + 1;
          }
          (*(code *)param_3)(puVar5 + 0x278,param_4);
        }
      }
    }
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)pvVar8 + 0x90) + 0x4c))(local_38,0x17);
    puVar9 = (undefined4 *)(puVar5 + 0x1f8);
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar9 = puVar9 + 1;
    }
    iVar3 = (*(code *)param_3)(puVar5 + 0x1f8,param_4);
    puVar5 = local_c;
    pvVar8 = local_8;
    if (iVar3 != 0) goto LAB_1004a8c5;
  }
LAB_1004a9e5:
  uVar7 = 0;
  this = local_8;
LAB_1004a9ed:
  local_18 = local_18 + 0x298;
  local_10 = local_10 + -1;
  if (local_10 == 0) goto code_r0x1004aa05;
  goto LAB_1004a7fb;
code_r0x1004aa05:
  local_10 = 0;
  goto LAB_1004aa06;
}

