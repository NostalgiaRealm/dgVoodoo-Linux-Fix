/*
 * FUN_10008fca at 10008fca
 * undefined4 __thiscall FUN_10008fca(void * this, void * param_1, int param_2, int param_3)
 * Address ranges: 10008fca-1000928a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10008fca(void *this,void *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  HMODULE pHVar5;
  bool bVar6;
  WNDPROC pWVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 extraout_EAX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  iVar10 = param_2;
  pvVar3 = param_1;
  pHVar5 = DAT_1006c250;
  *(void **)((int)this + 4) = param_1;
  *(int *)((int)this + 8) = param_2;
  pWVar7 = FUN_10047973(pHVar5,&PTR_s_DGD3D11ROOT_1006b940,0);
  *(WNDPROC *)((int)this + 0xcf20) = pWVar7;
  uVar11 = 0;
  if (pWVar7 != (WNDPROC)0x0) {
    *(WNDPROC *)((int)this + 0x30) = pWVar7;
    *(void **)((int)this + 4) = pvVar3;
    *(int *)((int)this + 8) = iVar10;
    FUN_1001f447(this,param_3);
    FUN_1004906c(*(void **)((int)this + 0xcf20),extraout_ECX,(int)this);
    piVar8 = (int *)FUN_10043d7f(pvVar3,&local_2c);
    local_14 = *piVar8;
    local_10 = piVar8[1];
    local_c = piVar8[2];
    local_8 = (undefined4 *)piVar8[3];
    uVar9 = FUN_1004a666(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34),local_14,local_c,
                         local_10,local_8);
    pHVar5 = DAT_1006c250;
    if ((char)uVar9 != '\0') {
      iVar10 = *(int *)((int)this + 0x34);
      pvVar3 = *(void **)((int)this + 0xcf20);
      *(int *)((int)this + 0x38) = iVar10 * 0x28 + 0x18 + (int)pvVar3;
      *(int *)((int)this + 0xcf24) = iVar10 * 0x1510 + 0x510 + (int)pvVar3;
      bVar6 = FUN_10046702(pvVar3,iVar10,pHVar5,0x28,0x100692a0,(int *)((int)this + 0xcf28));
      if (bVar6) {
        bVar6 = FUN_10046808(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34),DAT_1006c250,
                             1,0x10069298,0x10069290,(int *)((int)this + 0xcfc8),(int)this + 0xcfcc)
        ;
        uVar9 = extraout_ECX_00;
        if (bVar6) {
          local_2c = 4;
          local_34 = 0xd0;
          puVar1 = (undefined4 *)((int)this + 0xd200);
          local_20 = 0xd0;
          local_30 = 0;
          local_28 = 0;
          local_24 = 0;
          iVar10 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xcf24) + 0xc))
                             ((int *)**(undefined4 **)((int)this + 0xcf24),&local_34,0,puVar1);
          uVar9 = extraout_ECX_01;
          if (-1 < iVar10) {
            puVar2 = (undefined4 *)((int)this + 0xd1fc);
            local_1c = 0x4000;
            local_18 = 0;
            local_10 = 0;
            local_c = 0;
            local_14 = 1;
            local_8 = (undefined4 *)0x40;
            iVar10 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xcf24) + 0xc))
                               ((int *)**(undefined4 **)((int)this + 0xcf24),&local_1c,0,puVar2);
            if (-1 < iVar10) {
              uVar9 = FUN_1001fb5c(this);
              if ((char)uVar9 != '\0') {
                FUN_1001fcb5(this);
                param_1 = (void *)0x0;
                (**(code **)(*(int *)**(undefined4 **)((int)this + 0xcf24) + 0x74))
                          ((int *)**(undefined4 **)((int)this + 0xcf24),0x1e,&param_1);
                iVar10 = *(int *)((int)this + 0x34);
                iVar4 = *(int *)((int)this + 0xcf20);
                *(int *)((int)this + 0xd214) = iVar10;
                *(int *)((int)this + 0xcfe4) = iVar10;
                *(int *)((int)this + 0xd210) = iVar4;
                *(int *)((int)this + 0xcfe0) = iVar4;
                *(int *)((int)this + 0xd218) = iVar10 * 0x1510 + 0x510 + iVar4;
                FUN_10006b33((void *)((int)this + 0xcfe8),*(int *)((int)this + 0xcf24),
                             *(char *)(*(int *)((int)this + 4) + 0x1f8));
                FUN_1004adb7(*(int *)((int)this + 0xcf20) + *(int *)((int)this + 0x34) * 0x28 + 0x30
                            );
                LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0xcf20) + 0x4a0));
                return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
              }
              FUN_100076d6((int)this);
              (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
              *puVar2 = 0;
            }
            (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
            *puVar1 = 0;
            uVar9 = extraout_ECX_02;
          }
          FUN_10046919(uVar9,1,(int)this + 0xcfc8,(int)this + 0xcfcc);
          uVar9 = extraout_ECX_03;
        }
        FUN_100467dc(uVar9,0x28,(int)this + 0xcf28);
      }
      FUN_1004a9ad(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0xcf20) + 0x4a0));
    *(undefined4 *)((int)this + 0x30) = 0;
    uVar11 = FUN_10046399(*(int **)((int)this + 0xcf20));
    *(undefined4 *)((int)this + 0xcf20) = 0;
  }
  return uVar11 & 0xffffff00;
}

