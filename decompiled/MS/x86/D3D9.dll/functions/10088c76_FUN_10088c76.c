/*
 * FUN_10088c76 at 10088c76
 * undefined1 __thiscall FUN_10088c76(void * this, int param_1, uint * param_2, uint param_3, int param_4)
 * Address ranges: 10088c76-10088fe0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10088c76(void *this,int param_1,uint *param_2,uint param_3,int param_4)

{
  void *this_00;
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  uint uVar7;
  undefined1 unaff_BL;
  int unaff_ESI;
  uint uVar8;
  byte bVar9;
  int iStack_cc;
  int local_c0;
  uint local_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  LPVOID pvStack_9c;
  uint *local_90;
  int local_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_50;
  undefined1 local_44 [8];
  int iStack_3c;
  int iStack_38;
  
  iVar3 = *(int *)((int)this + 0x14);
  local_c0 = *(int *)(iVar3 + 0x1cf20);
  local_bc = *(int *)(iVar3 + 0x34) * 0x1700;
  local_90 = (uint *)0x0;
  local_8c = 0;
  local_88 = 0;
  iStack_84 = 0;
  this_00 = (void *)((int)this + -0x1c);
  bVar9 = (byte)param_1;
  if (*(char *)((int)this + -3) != '\0') {
    piVar2 = FUN_1008fa92(this_00,&local_80,iVar3,bVar9,(int)param_2,param_3,param_4);
    param_2 = (uint *)*piVar2;
    local_8c = piVar2[1];
    local_88 = piVar2[2];
    iStack_84 = piVar2[3];
    param_3 = local_8c << 2;
    param_4 = local_88 * local_8c * 4;
    local_90 = param_2;
  }
  iVar3 = (**(code **)(**(int **)((int)this + 0x18) + 0x38))(*(int **)((int)this + 0x18),local_44,0)
  ;
  if (-1 < iVar3) {
    if (((*(int *)((int)this + iStack_cc + 0x18a4) == 0) && (iStack_50 == 4)) &&
       (cVar1 = FUN_100c24b2(*(void **)(iStack_cc + 0x176c0)), cVar1 != '\0')) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x18) + 0x20))
                        (*(int **)((int)this + 0x18),param_1,0,0);
      if (-1 < iVar3) {
        (**(code **)(**(int **)((int)this + 0x18) + 0x30))
                  (*(int **)((int)this + 0x18),param_1,0,param_2,param_3,param_4);
        (**(code **)(**(int **)((int)this + 0x18) + 0x24))(*(int **)((int)this + 0x18),param_1,0);
      }
    }
    else {
      uStack_b4 = *(uint *)((int)this + -0x18) >> (bVar9 & 0x1f);
      if (uStack_b4 == 0) {
        uStack_b4 = 1;
      }
      uStack_b0 = *(uint *)((int)this + -0x14) >> (bVar9 & 0x1f);
      if (uStack_b0 == 0) {
        uStack_b0 = 1;
      }
      uStack_ac = *(uint *)((int)this + -0x10) >> (bVar9 & 0x1f);
      if (uStack_ac == 0) {
        uStack_ac = 1;
      }
      bVar9 = (&DAT_100d34a8)[*(int *)((int)this + -0xc)];
      if (bVar9 != 0) {
        uStack_b4 = (uStack_b4 - 1) + (uint)bVar9 & -(uint)bVar9;
      }
      bVar9 = (&DAT_100d34dc)[*(int *)((int)this + -0xc)];
      if (bVar9 != 0) {
        uStack_b0 = (uStack_b0 - 1) + (uint)bVar9 & -(uint)bVar9;
      }
      local_c0 = 0;
      local_bc = 0;
      uStack_b8 = 0;
      iVar3 = (int)this + iStack_cc + 0x6a4;
      FUN_100827a7(&iStack_7c,iVar3,*(void **)(iVar3 + 0x1344),*(int **)((int)this + 0x18),
                   (void *)(iVar3 + 0x1470),&local_c0,param_2,param_3,param_4,0);
      unaff_BL = 1;
      local_8c = unaff_ESI;
      local_88 = iVar3;
      if (uStack_78 == 0) {
        uVar4 = FUN_100be369(extraout_ECX,&local_c0,*(int **)((int)this + 0x18));
        uVar5 = uVar4 / (uStack_b0 - local_bc);
        if (uVar5 < 2) {
          uVar5 = 1;
        }
        if (uStack_b8 < uStack_ac) {
          iStack_a0 = uVar5 * param_4;
          uVar6 = uStack_ac;
          uVar8 = uStack_b8;
          unaff_BL = 1;
          do {
            if (local_bc < uStack_b0) {
              uStack_a8 = uVar5 + uVar8;
              uVar7 = local_bc;
              do {
                iStack_7c = local_c0;
                uStack_70 = uStack_b4;
                uStack_a4 = uVar7 + uVar4;
                uStack_6c = uStack_b0;
                if (uStack_a4 < uStack_b0) {
                  uStack_6c = uStack_a4;
                }
                uStack_68 = uVar6;
                if (uStack_a8 < uVar6) {
                  uStack_68 = uStack_a8;
                }
                uStack_78 = uVar7;
                uStack_74 = uVar8;
                FUN_100827a7(&iStack_3c,iStack_cc + 0x6c0 + (int)this_00,
                             *(void **)((int)this + iStack_cc + 0x19e8),*(int **)((int)this + 0x18),
                             (void *)(iStack_cc + 0x1b30 + (int)this_00),&iStack_7c,param_2,param_3,
                             param_4,0);
                if (iStack_38 == 0) {
                  FUN_100a533a(
                              "[dgVoodoo] D3D12 Core: FATAL ERROR: Failed to allocate %s. Probably being run out of 2GB address space, try to make the executable Large Address Aware so that the full 4GB is available.\n"
                              );
                  DebugBreak();
                  unaff_BL = 0;
                  uVar6 = uStack_ac;
                  uVar8 = uStack_ac;
                  break;
                }
                FUN_10088fe1(&local_8c,param_1,&iStack_3c,&local_c0);
                uVar6 = uStack_ac;
                uVar7 = uStack_a4;
              } while (uStack_a4 < uStack_b0);
            }
            uVar8 = uVar8 + uVar5;
            param_2 = (uint *)((int)param_2 + iStack_a0);
          } while (uVar8 < uVar6);
        }
      }
      else {
        FUN_10088fe1(&local_8c,param_1,&iStack_7c,&local_c0);
      }
    }
  }
  if (pvStack_9c != (LPVOID)0x0) {
    thunk_FUN_100d0aac(pvStack_9c);
  }
  return unaff_BL;
}

