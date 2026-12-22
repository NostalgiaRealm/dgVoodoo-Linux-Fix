/*
 * FUN_1006093f at 1006093f
 * undefined4 __thiscall FUN_1006093f(void * this, void * param_1, int param_2, int param_3)
 * Address ranges: 1006093f-10060bff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1006093f(void *this,void *param_1,int param_2,int param_3)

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
  pHVar5 = DAT_100bc2dc;
  *(void **)((int)this + 4) = param_1;
  *(int *)((int)this + 8) = param_2;
  pWVar7 = FUN_1009560b(pHVar5,&PTR_s_DGD3D11ROOT_100baf90,0);
  *(WNDPROC *)((int)this + 0x1cf20) = pWVar7;
  uVar11 = 0;
  if (pWVar7 != (WNDPROC)0x0) {
    *(WNDPROC *)((int)this + 0x30) = pWVar7;
    *(void **)((int)this + 4) = pvVar3;
    *(int *)((int)this + 8) = iVar10;
    FUN_10076f84(this,param_3);
    FUN_10096d04(*(void **)((int)this + 0x1cf20),extraout_ECX,(int)this);
    piVar8 = (int *)FUN_1009065b(pvVar3,&local_2c);
    local_14 = *piVar8;
    local_10 = piVar8[1];
    local_c = piVar8[2];
    local_8 = (undefined4 *)piVar8[3];
    uVar9 = FUN_100942d8(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),local_14,local_c
                         ,local_10,local_8);
    pHVar5 = DAT_100bc2dc;
    if ((char)uVar9 != '\0') {
      iVar10 = *(int *)((int)this + 0x34);
      pvVar3 = *(void **)((int)this + 0x1cf20);
      *(int *)((int)this + 0x38) = iVar10 * 0x28 + 0x18 + (int)pvVar3;
      *(int *)((int)this + 0x1cf24) = iVar10 * 0x1510 + 0x510 + (int)pvVar3;
      bVar6 = FUN_1009302a(pvVar3,iVar10,pHVar5,0x28,0x100ba908,(int *)((int)this + 0x1cf28));
      if (bVar6) {
        bVar6 = FUN_10093130(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),DAT_100bc2dc
                             ,1,0x100ba900,0x100ba8f8,(int *)((int)this + 0x1cfc8),
                             (int)this + 0x1cfcc);
        uVar9 = extraout_ECX_00;
        if (bVar6) {
          local_2c = 4;
          local_34 = 0xd0;
          puVar1 = (undefined4 *)((int)this + 0x1d200);
          local_20 = 0xd0;
          local_30 = 0;
          local_28 = 0;
          local_24 = 0;
          iVar10 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1cf24) + 0xc))
                             ((int *)**(undefined4 **)((int)this + 0x1cf24),&local_34,0,puVar1);
          uVar9 = extraout_ECX_01;
          if (-1 < iVar10) {
            puVar2 = (undefined4 *)((int)this + 0x1d1fc);
            local_1c = 0x4000;
            local_18 = 0;
            local_10 = 0;
            local_c = 0;
            local_14 = 1;
            local_8 = (undefined4 *)0x40;
            iVar10 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1cf24) + 0xc))
                               ((int *)**(undefined4 **)((int)this + 0x1cf24),&local_1c,0,puVar2);
            if (-1 < iVar10) {
              uVar9 = FUN_100776c4(this);
              if ((char)uVar9 != '\0') {
                FUN_1007781d(this);
                param_1 = (void *)0x0;
                (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1cf24) + 0x74))
                          ((int *)**(undefined4 **)((int)this + 0x1cf24),0x1e,&param_1);
                iVar10 = *(int *)((int)this + 0x34);
                iVar4 = *(int *)((int)this + 0x1cf20);
                *(int *)((int)this + 0x1d214) = iVar10;
                *(int *)((int)this + 0x1cfe4) = iVar10;
                *(int *)((int)this + 0x1d210) = iVar4;
                *(int *)((int)this + 0x1cfe0) = iVar4;
                *(int *)((int)this + 0x1d218) = iVar10 * 0x1510 + 0x510 + iVar4;
                FUN_1005e4f2((void *)((int)this + 0x1cfe8),*(int *)((int)this + 0x1cf24),
                             *(char *)(*(int *)((int)this + 4) + 0x1f8));
                FUN_100a2bbf(*(int *)((int)this + 0x1cf20) +
                             *(int *)((int)this + 0x34) * 0x28 + 0x30);
                LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x1cf20) + 0x4a0));
                return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
              }
              FUN_1005f0a1((int)this);
              (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
              *puVar2 = 0;
            }
            (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
            *puVar1 = 0;
            uVar9 = extraout_ECX_02;
          }
          FUN_10093241(uVar9,1,(int)this + 0x1cfc8,(int)this + 0x1cfcc);
          uVar9 = extraout_ECX_03;
        }
        FUN_10093104(uVar9,0x28,(int)this + 0x1cf28);
      }
      FUN_1009461f(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x1cf20) + 0x4a0));
    *(undefined4 *)((int)this + 0x30) = 0;
    uVar11 = FUN_10092cb6(*(int **)((int)this + 0x1cf20));
    *(undefined4 *)((int)this + 0x1cf20) = 0;
  }
  return uVar11 & 0xffffff00;
}

