/*
 * FUN_100512ed at 100512ed
 * uint __thiscall FUN_100512ed(void * this, int param_1)
 * Address ranges: 100512ed-100517b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100512ed(void *this,int param_1)

{
  LPVOID pvVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  LPCRITICAL_SECTION lpCriticalSection;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = param_1 * 0x1700;
  iVar10 = (int)this + 0x520;
  bVar6 = *(byte *)((int)this + param_1 * 0x18 + 0x52c) & 1;
  uVar2 = *(uint *)((int)this + param_1 * 0x18 + 0x52c) >> 2;
  if ((bVar6 != 0) || ((uVar2 & 1) != 0)) {
    iVar7 = iVar10;
    if (this == (void *)0x0) {
      iVar7 = 0;
    }
    piVar3 = FUN_1005bf2c(iVar7,param_1);
    *(int **)(iVar9 + 0x1cec + (int)this) = piVar3;
  }
  if (this == (void *)0x0) {
    iVar10 = 0;
  }
  piVar3 = FUN_1004de6c(iVar10,param_1,0,0x10066ea4);
  *(int **)(iVar9 + 0x1a00 + (int)this) = piVar3;
  puVar5 = (undefined4 *)0x0;
  if (piVar3 != (int *)0x0) {
    if (bVar6 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(iVar9 + 0x1cec + (int)this);
    }
    puVar4 = FUN_1005297f(iVar10,param_1,piVar3,0,*(undefined4 *)((int)this + 0x176c0),piVar3,piVar3
                          ,"[Global graphics queue with autoflush]",uVar8);
    *(undefined4 **)(iVar9 + 0x1a04 + (int)this) = puVar4;
    puVar5 = (undefined4 *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      piVar3 = FUN_1004de6c(iVar10,param_1,3,0x10066f00);
      *(int **)(iVar9 + 0x1a08 + (int)this) = piVar3;
      puVar5 = (undefined4 *)0x0;
      if (piVar3 != (int *)0x0) {
        if ((uVar2 & 1) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(iVar9 + 0x1cec + (int)this);
        }
        puVar4 = FUN_1005297f(iVar10,param_1,piVar3,3,*(undefined4 *)((int)this + 0x176c0),uVar8,
                              uVar8,"[Global copy queue with autoflush]",uVar8);
        *(undefined4 **)(iVar9 + 0x1a0c + (int)this) = puVar4;
        puVar5 = (undefined4 *)0x0;
        if (puVar4 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)FUN_1004c347(this,param_1);
          if ((char)puVar5 != '\0') {
            puVar5 = FUN_1004be04(iVar10,param_1,0);
            *(undefined4 **)(iVar9 + 0x1cd8 + (int)this) = puVar5;
            if (puVar5 != (undefined4 *)0x0) {
              puVar5 = FUN_1004be04(iVar10,param_1,2);
              *(undefined4 **)(iVar9 + 0x1cdc + (int)this) = puVar5;
              if (puVar5 != (undefined4 *)0x0) {
                puVar5 = FUN_1004be04(iVar10,param_1,3);
                *(undefined4 **)(iVar9 + 0x1ce0 + (int)this) = puVar5;
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5 = FUN_1004be04(iVar10,param_1,1);
                  *(undefined4 **)(iVar9 + 0x1ce4 + (int)this) = puVar5;
                  if (puVar5 != (undefined4 *)0x0) {
                    puVar5 = FUN_100522c9(iVar10,param_1,0,0x100,1);
                    *(undefined4 **)(iVar9 + 0x1ce8 + (int)this) = puVar5;
                    if (puVar5 != (undefined4 *)0x0) {
                      uVar8 = *(undefined4 *)((int)this + 0x176c0);
                      puVar5 = (undefined4 *)((int)this + iVar9 + 0x1d40);
                      puVar5[1] = iVar10;
                      *puVar5 = uVar8;
                      puVar5[2] = param_1;
                      uVar8 = *(undefined4 *)((int)this + 0x176c0);
                      *(int *)(iVar9 + 0x1d6c + (int)this) = iVar10;
                      *(undefined4 *)(iVar9 + 0x1d68 + (int)this) = uVar8;
                      *(int *)(iVar9 + 0x1d70 + (int)this) = param_1;
                      FUN_1005a0d2((void *)((int)this + iVar9 + 0x1a10),iVar10,param_1,0,0x800,
                                   0x200000,0xc00000);
                      FUN_1005a0d2((void *)((int)this + iVar9 + 0x1a70),iVar10,param_1,0,0x400,
                                   0x800000,0x8000000);
                      FUN_1005a0d2((void *)((int)this + iVar9 + 0x1ad0),iVar10,param_1,0,0x400,
                                   0x400000,0x4000000);
                      FUN_1005a0d2((void *)((int)this + iVar9 + 0x1b30),iVar10,param_1,0,0x400,
                                   0x800000,0x4000000);
                      FUN_1005a0d2((void *)((int)this + iVar9 + 0x1b90),iVar10,param_1,1,0x400,
                                   0x800000,0x8000000);
                      FUN_1005c1f7((void *)((int)this + iVar9 + 0x1c28),0x2000000,0);
                      FUN_1005c1f7((void *)((int)this + iVar9 + 0x1c80),0x4000000,0);
                      lpCriticalSection = (LPCRITICAL_SECTION)((int)this + iVar9 + 0x1bf0);
                      lpCriticalSection[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x400;
                      lpCriticalSection[1].LockCount = 0x800000;
                      lpCriticalSection[1].RecursionCount = 0;
                      InitializeCriticalSection(lpCriticalSection);
                      *(undefined4 **)(iVar9 + 0x1cfc + (int)this) = puVar5;
                      *(undefined4 **)(iVar9 + 0x1d0c + (int)this) = puVar5;
                      *(undefined4 *)(iVar9 + 0x1d90 + (int)this) =
                           *(undefined4 *)(iVar9 + 0x1ce4 + (int)this);
                      *(undefined4 **)(iVar9 + 0x1d1c + (int)this) = puVar5;
                      *(undefined4 *)(iVar9 + 0x734 + (int)this) = 0;
                      *(undefined4 *)(iVar9 + 0x700 + (int)this) = 0;
                      *(undefined4 *)(iVar9 + 0x73c + (int)this) = 0;
                      *(undefined4 *)(iVar9 + 0x74c + (int)this) = 0;
                      *(undefined4 **)(iVar9 + 0x1d2c + (int)this) = puVar5;
                      *(undefined4 **)(iVar9 + 0x1d3c + (int)this) = puVar5;
                      *(undefined4 *)(iVar9 + 0x730 + (int)this) = 1;
                      *(undefined4 *)(iVar9 + 0x6f0 + (int)this) = 0xffffffff;
                      *(undefined4 *)(iVar9 + 0x738 + (int)this) = 1;
                      *(undefined4 *)(iVar9 + 0x704 + (int)this) = 3;
                      *(undefined4 *)(iVar9 + 0x748 + (int)this) = 1;
                      *(undefined1 *)((int)this + 0x4e4) = 1;
                      return 1;
                    }
                    puVar5 = *(undefined4 **)(iVar9 + 0x1ce4 + (int)this);
                    if (puVar5 != (undefined4 *)0x0) {
                      FUN_1004ba17(puVar5);
                      FUN_10061061(puVar5);
                    }
                    *(undefined4 *)(iVar9 + 0x1ce4 + (int)this) = 0;
                  }
                  puVar5 = *(undefined4 **)(iVar9 + 0x1ce0 + (int)this);
                  if (puVar5 != (undefined4 *)0x0) {
                    FUN_1004ba17(puVar5);
                    FUN_10061061(puVar5);
                  }
                  *(undefined4 *)(iVar9 + 0x1ce0 + (int)this) = 0;
                }
                puVar5 = *(undefined4 **)(iVar9 + 0x1cdc + (int)this);
                if (puVar5 != (undefined4 *)0x0) {
                  FUN_1004ba17(puVar5);
                  FUN_10061061(puVar5);
                }
                *(undefined4 *)(iVar9 + 0x1cdc + (int)this) = 0;
              }
              puVar5 = *(undefined4 **)(iVar9 + 0x1cd8 + (int)this);
              if (puVar5 != (undefined4 *)0x0) {
                FUN_1004ba17(puVar5);
                FUN_10061061(puVar5);
              }
              *(undefined4 *)(iVar9 + 0x1cd8 + (int)this) = 0;
            }
            puVar5 = (undefined4 *)FUN_1004c4f6(this,param_1);
          }
          puVar4 = *(undefined4 **)(iVar9 + 0x1a0c + (int)this);
          if (puVar4 != (undefined4 *)0x0) {
            puVar5 = FUN_100517b9(puVar4);
          }
          *(undefined4 *)(iVar9 + 0x1a0c + (int)this) = 0;
        }
        pvVar1 = *(LPVOID *)(iVar9 + 0x1a08 + (int)this);
        if (pvVar1 != (LPVOID)0x0) {
          FUN_1004dd92((int)pvVar1);
          puVar5 = (undefined4 *)FUN_10061061(pvVar1);
        }
        *(undefined4 *)(iVar9 + 0x1a08 + (int)this) = 0;
      }
      puVar4 = *(undefined4 **)(iVar9 + 0x1a04 + (int)this);
      if (puVar4 != (undefined4 *)0x0) {
        puVar5 = FUN_100517b9(puVar4);
      }
      *(undefined4 *)(iVar9 + 0x1a04 + (int)this) = 0;
    }
    pvVar1 = *(LPVOID *)(iVar9 + 0x1a00 + (int)this);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_1004dd92((int)pvVar1);
      puVar5 = (undefined4 *)FUN_10061061(pvVar1);
    }
    *(undefined4 *)(iVar9 + 0x1a00 + (int)this) = 0;
  }
  return (uint)puVar5 & 0xffffff00;
}

