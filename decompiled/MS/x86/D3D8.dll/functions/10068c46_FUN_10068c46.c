/*
 * FUN_10068c46 at 10068c46
 * undefined4 __thiscall FUN_10068c46(void * this, int * param_1, int param_2, int param_3)
 * Address ranges: 10068c46-10068eec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10068c46(void *this,int *param_1,int param_2,int param_3)

{
  WNDPROC pWVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  HANDLE pvVar5;
  undefined4 extraout_EAX;
  uint uVar6;
  undefined4 extraout_ECX;
  
  uVar3 = DAT_100bc2dc;
  *(int **)((int)this + 4) = param_1;
  *(int *)((int)this + 8) = param_2;
  pWVar1 = FUN_1009560b(uVar3,&PTR_s_DGD3D12ROOT_100bafc8,0);
  *(WNDPROC *)((int)this + 0x1cf20) = pWVar1;
  if (pWVar1 != (WNDPROC)0x0) {
    *(WNDPROC *)((int)this + 0x30) = pWVar1;
    *(int **)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_2;
    FUN_10076f84(this,param_3);
    FUN_10096d04(*(void **)((int)this + 0x1cf20),extraout_ECX,(int)this);
    iVar2 = 0xb000;
    if ((*param_1 != 5) && (*param_1 == 6)) {
      iVar2 = 0xc000;
    }
    uVar3 = FUN_100a5158(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),iVar2);
    if ((char)uVar3 != '\0') {
      *(int *)((int)this + 0x38) =
           *(int *)((int)this + 0x34) * 0x28 + 0x18 + *(int *)((int)this + 0x1cf20);
      *(int *)((int)this + 0x1cf24) =
           *(int *)((int)this + 0x34) * 0x1700 + *(int *)((int)this + 0x1cf20) + 0x6c0;
      uVar3 = FUN_10067459((int)this);
      if ((char)uVar3 != '\0') {
        iVar2 = FUN_10067234((int)this);
        *(int *)((int)this + 0x1cf2c) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)((int)this + 0x1cf4c) = 0xffffffff;
          *(undefined4 *)((int)this + 0x1cf5c) = 0;
          *(undefined4 *)((int)this + 0x1cf94) = 1;
          *(undefined4 *)((int)this + 0x1cf98) = 0;
          *(undefined4 *)((int)this + 0x1cf60) = 3;
          puVar4 = (undefined4 *)FUN_100ae355(8);
          *(undefined4 **)((int)this + 0x1d048) = puVar4;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = &PTR_s_POSITION_100bbfd4;
            *(undefined4 *)(*(int *)((int)this + 0x1d048) + 4) = 2;
            uVar3 = FUN_100673cf(this);
            if ((char)uVar3 != '\0') {
              puVar4 = FUN_1009dd85(-(uint)(*(int *)((int)this + 0x1cf20) != 0) &
                                    *(int *)((int)this + 0x1cf20) + 0x520U,
                                    *(undefined4 *)((int)this + 0x34),
                                    *(int *)((int)this + 0x1cf24) + 0x1350,0xc0,0);
              *(undefined4 **)((int)this + 0x1cfa0) = puVar4;
              if (puVar4 != (undefined4 *)0x0) {
                iVar2 = *(int *)((int)this + 0x1cf20);
                puVar4 = FUN_1009dd85(iVar2 + 0x520U & -(uint)(iVar2 != 0),
                                      *(undefined4 *)((int)this + 0x34),
                                      *(int *)((int)this + 0x1cf24) + 0x13b0,0x4000,
                                      -(uint)(iVar2 != 0) & iVar2 + 0x508U);
                *(undefined4 **)((int)this + 0x1cf9c) = puVar4;
                if (puVar4 != (undefined4 *)0x0) {
                  FUN_1007781d(this);
                  *(undefined4 *)((int)this + 0x1d05c) = *(undefined4 *)((int)this + 0x1cf20);
                  *(undefined4 *)((int)this + 0x1d060) = *(undefined4 *)((int)this + 0x34);
                  *(undefined4 *)((int)this + 0x1d07c) = 0;
                  pvVar5 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
                  *(HANDLE *)((int)this + 0x1d080) = pvVar5;
                  FUN_100a2bbf(*(int *)((int)this + 0x1cf20) +
                               *(int *)((int)this + 0x34) * 0x28 + 0x30);
                  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x1cf20) + 0x4a0));
                  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
                }
                if (*(void **)((int)this + 0x1cfa0) != (void *)0x0) {
                  FUN_10031ad0(*(void **)((int)this + 0x1cfa0),1);
                }
                *(undefined4 *)((int)this + 0x1cfa0) = 0;
              }
            }
            FUN_100ae36c(*(LPVOID *)((int)this + 0x1cf28));
            *(undefined4 *)((int)this + 0x1cf28) = 0;
          }
          (**(code **)(**(int **)((int)this + 0x1cf2c) + 8))(*(int **)((int)this + 0x1cf2c));
          *(undefined4 *)((int)this + 0x1cf2c) = 0;
        }
        FUN_100674a5((int)this);
      }
      FUN_100a548c(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x1cf20) + 0x4a0));
  }
  *(undefined4 *)((int)this + 0x30) = 0;
  uVar6 = FUN_10092cb6(*(int **)((int)this + 0x1cf20));
  *(undefined4 *)((int)this + 0x1cf20) = 0;
  return uVar6 & 0xffffff00;
}

