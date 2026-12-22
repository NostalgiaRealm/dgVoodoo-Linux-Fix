/*
 * FUN_100114fc at 100114fc
 * undefined4 __thiscall FUN_100114fc(void * this, int * param_1, int param_2, int param_3)
 * Address ranges: 100114fc-100117ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100114fc(void *this,int *param_1,int param_2,int param_3)

{
  WNDPROC pWVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  HANDLE pvVar5;
  undefined4 extraout_EAX;
  uint uVar6;
  undefined4 extraout_ECX;
  
  uVar3 = DAT_1006c250;
  *(int **)((int)this + 4) = param_1;
  *(int *)((int)this + 8) = param_2;
  pWVar1 = FUN_10047973(uVar3,&PTR_s_DGD3D12ROOT_1006b988,0);
  *(WNDPROC *)((int)this + 0xcf20) = pWVar1;
  if (pWVar1 != (WNDPROC)0x0) {
    *(WNDPROC *)((int)this + 0x30) = pWVar1;
    *(int **)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_2;
    FUN_1001f447(this,param_3);
    FUN_1004906c(*(void **)((int)this + 0xcf20),extraout_ECX,(int)this);
    iVar2 = 0xb000;
    if ((*param_1 != 5) && (*param_1 == 6)) {
      iVar2 = 0xc000;
    }
    uVar3 = FUN_100519b0(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34),iVar2);
    if ((char)uVar3 != '\0') {
      *(int *)((int)this + 0x38) =
           *(int *)((int)this + 0x34) * 0x28 + 0x18 + *(int *)((int)this + 0xcf20);
      *(int *)((int)this + 0xcf24) =
           *(int *)((int)this + 0x34) * 0x1700 + *(int *)((int)this + 0xcf20) + 0x6c0;
      uVar3 = FUN_1000f9cc((int)this);
      if ((char)uVar3 != '\0') {
        iVar2 = FUN_1000f7a7((int)this);
        *(int *)((int)this + 0xcf2c) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)((int)this + 0xcf4c) = 0xffffffff;
          *(undefined4 *)((int)this + 0xcf5c) = 0;
          *(undefined4 *)((int)this + 0xcf94) = 1;
          *(undefined4 *)((int)this + 0xcf98) = 0;
          *(undefined4 *)((int)this + 0xcf60) = 3;
          puVar4 = (undefined4 *)FUN_1006104a(8);
          *(undefined4 **)((int)this + 0xd048) = puVar4;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = &PTR_s_POSITION_1006c044;
            *(undefined4 *)(*(int *)((int)this + 0xd048) + 4) = 2;
            uVar3 = FUN_1000f942(this);
            if ((char)uVar3 != '\0') {
              puVar4 = FUN_1004f70d(-(uint)(*(int *)((int)this + 0xcf20) != 0) &
                                    *(int *)((int)this + 0xcf20) + 0x520U,
                                    *(undefined4 *)((int)this + 0x34),
                                    *(int *)((int)this + 0xcf24) + 0x1350,0xc0,0);
              *(undefined4 **)((int)this + 0xcfa0) = puVar4;
              if (puVar4 != (undefined4 *)0x0) {
                iVar2 = *(int *)((int)this + 0xcf20);
                puVar4 = FUN_1004f70d(iVar2 + 0x520U & -(uint)(iVar2 != 0),
                                      *(undefined4 *)((int)this + 0x34),
                                      *(int *)((int)this + 0xcf24) + 0x13b0,0x4000,
                                      -(uint)(iVar2 != 0) & iVar2 + 0x508U);
                *(undefined4 **)((int)this + 0xcf9c) = puVar4;
                if (puVar4 != (undefined4 *)0x0) {
                  FUN_1001fcb5(this);
                  uVar3 = *(undefined4 *)(*(int *)((int)this + 0xcf24) + 0x1618);
                  *(undefined4 *)((int)this + 0xd094) = *(undefined4 *)((int)this + 0x34);
                  *(undefined4 *)((int)this + 0xd060) = *(undefined4 *)((int)this + 0x34);
                  *(undefined4 *)((int)this + 0xd090) = *(undefined4 *)((int)this + 0xcf20);
                  *(undefined4 *)((int)this + 0xd098) = uVar3;
                  *(undefined4 *)((int)this + 0xd05c) = *(undefined4 *)((int)this + 0xcf20);
                  *(undefined4 *)((int)this + 0xd07c) = 0;
                  pvVar5 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
                  *(HANDLE *)((int)this + 0xd080) = pvVar5;
                  FUN_1004adb7(*(int *)((int)this + 0xcf20) +
                               *(int *)((int)this + 0x34) * 0x28 + 0x30);
                  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0xcf20) + 0x4a0));
                  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
                }
                puVar4 = *(undefined4 **)((int)this + 0xcfa0);
                if (puVar4 != (undefined4 *)0x0) {
                  FUN_1004f6f0(puVar4);
                  FUN_10061061(puVar4);
                }
                *(undefined4 *)((int)this + 0xcfa0) = 0;
              }
            }
            FUN_10061061(*(LPVOID *)((int)this + 0xcf28));
            *(undefined4 *)((int)this + 0xcf28) = 0;
          }
          (**(code **)(**(int **)((int)this + 0xcf2c) + 8))(*(int **)((int)this + 0xcf2c));
          *(undefined4 *)((int)this + 0xcf2c) = 0;
        }
        FUN_1000fa18((int)this);
      }
      FUN_10051ce4(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0xcf20) + 0x4a0));
  }
  *(undefined4 *)((int)this + 0x30) = 0;
  uVar6 = FUN_10046399(*(int **)((int)this + 0xcf20));
  *(undefined4 *)((int)this + 0xcf20) = 0;
  return uVar6 & 0xffffff00;
}

