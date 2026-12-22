/*
 * FUN_1003b05e at 1003b05e
 * uint __thiscall FUN_1003b05e(void * this, int param_1)
 * Address ranges: 1003b05e-1003b529
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1003b05e(void *this,int param_1)

{
  LPVOID pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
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
    puVar3 = FUN_1004c49b(iVar7,param_1);
    *(undefined4 **)(iVar9 + 0x1cec + (int)this) = puVar3;
  }
  if (this == (void *)0x0) {
    iVar10 = 0;
  }
  piVar4 = FUN_10037dcb(iVar10,param_1,0,0x100550a8);
  *(int **)(iVar9 + 0x1a00 + (int)this) = piVar4;
  puVar3 = (undefined4 *)0x0;
  if (piVar4 != (int *)0x0) {
    if (bVar6 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(iVar9 + 0x1cec + (int)this);
    }
    puVar5 = FUN_1003d88a(iVar10,param_1,piVar4,0,*(undefined4 *)((int)this + 0x176c0),piVar4,piVar4
                          ,"[Global graphics queue with autoflush]",uVar8);
    *(undefined4 **)(iVar9 + 0x1a04 + (int)this) = puVar5;
    puVar3 = (undefined4 *)0x0;
    if (puVar5 != (undefined4 *)0x0) {
      piVar4 = FUN_10037dcb(iVar10,param_1,3,0x10055104);
      *(int **)(iVar9 + 0x1a08 + (int)this) = piVar4;
      puVar3 = (undefined4 *)0x0;
      if (piVar4 != (int *)0x0) {
        if ((uVar2 & 1) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(iVar9 + 0x1cec + (int)this);
        }
        puVar5 = FUN_1003d88a(iVar10,param_1,piVar4,3,*(undefined4 *)((int)this + 0x176c0),uVar8,
                              uVar8,"[Global copy queue with autoflush]",uVar8);
        *(undefined4 **)(iVar9 + 0x1a0c + (int)this) = puVar5;
        puVar3 = (undefined4 *)0x0;
        if (puVar5 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)FUN_100459b6(this,param_1);
          if ((char)puVar3 != '\0') {
            puVar3 = FUN_1003ce10(iVar10,param_1,0);
            *(undefined4 **)(iVar9 + 0x1cd8 + (int)this) = puVar3;
            if (puVar3 != (undefined4 *)0x0) {
              puVar3 = FUN_1003ce10(iVar10,param_1,2);
              *(undefined4 **)(iVar9 + 0x1cdc + (int)this) = puVar3;
              if (puVar3 != (undefined4 *)0x0) {
                puVar3 = FUN_1003ce10(iVar10,param_1,3);
                *(undefined4 **)(iVar9 + 0x1ce0 + (int)this) = puVar3;
                if (puVar3 != (undefined4 *)0x0) {
                  puVar3 = FUN_1003ce10(iVar10,param_1,1);
                  *(undefined4 **)(iVar9 + 0x1ce4 + (int)this) = puVar3;
                  if (puVar3 != (undefined4 *)0x0) {
                    puVar3 = FUN_1003c8a4(iVar10,param_1,0,0x100,1);
                    *(undefined4 **)(iVar9 + 0x1ce8 + (int)this) = puVar3;
                    if (puVar3 != (undefined4 *)0x0) {
                      uVar8 = *(undefined4 *)((int)this + 0x176c0);
                      puVar3 = (undefined4 *)((int)this + iVar9 + 0x1d40);
                      puVar3[1] = iVar10;
                      *puVar3 = uVar8;
                      puVar3[2] = param_1;
                      uVar8 = *(undefined4 *)((int)this + 0x176c0);
                      *(int *)(iVar9 + 0x1d6c + (int)this) = iVar10;
                      *(undefined4 *)(iVar9 + 0x1d68 + (int)this) = uVar8;
                      *(int *)(iVar9 + 0x1d70 + (int)this) = param_1;
                      FUN_1004a49f((void *)((int)this + iVar9 + 0x1a10),iVar10,param_1,0,0x800,
                                   0x200000,0xc00000);
                      FUN_1004a49f((void *)((int)this + iVar9 + 0x1a70),iVar10,param_1,0,0x400,
                                   0x800000,0x8000000);
                      FUN_1004a49f((void *)((int)this + iVar9 + 0x1ad0),iVar10,param_1,0,0x400,
                                   0x400000,0x4000000);
                      FUN_1004a49f((void *)((int)this + iVar9 + 0x1b30),iVar10,param_1,0,0x400,
                                   0x800000,0x4000000);
                      FUN_1004a49f((void *)((int)this + iVar9 + 0x1b90),iVar10,param_1,1,0x400,
                                   0x800000,0x8000000);
                      FUN_1004fee5((void *)((int)this + iVar9 + 0x1c28),0x2000000,0);
                      FUN_1004fee5((void *)((int)this + iVar9 + 0x1c80),0x4000000,0);
                      lpCriticalSection = (LPCRITICAL_SECTION)((int)this + iVar9 + 0x1bf0);
                      lpCriticalSection[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x400;
                      lpCriticalSection[1].LockCount = 0x800000;
                      lpCriticalSection[1].RecursionCount = 0;
                      InitializeCriticalSection(lpCriticalSection);
                      *(undefined4 **)(iVar9 + 0x1cfc + (int)this) = puVar3;
                      *(undefined4 **)(iVar9 + 0x1d0c + (int)this) = puVar3;
                      *(undefined4 *)(iVar9 + 0x1d90 + (int)this) =
                           *(undefined4 *)(iVar9 + 0x1ce4 + (int)this);
                      *(undefined4 **)(iVar9 + 0x1d1c + (int)this) = puVar3;
                      *(undefined4 *)(iVar9 + 0x734 + (int)this) = 0;
                      *(undefined4 *)(iVar9 + 0x700 + (int)this) = 0;
                      *(undefined4 *)(iVar9 + 0x73c + (int)this) = 0;
                      *(undefined4 *)(iVar9 + 0x74c + (int)this) = 0;
                      *(undefined4 **)(iVar9 + 0x1d2c + (int)this) = puVar3;
                      *(undefined4 **)(iVar9 + 0x1d3c + (int)this) = puVar3;
                      *(undefined4 *)(iVar9 + 0x730 + (int)this) = 1;
                      *(undefined4 *)(iVar9 + 0x6f0 + (int)this) = 0xffffffff;
                      *(undefined4 *)(iVar9 + 0x738 + (int)this) = 1;
                      *(undefined4 *)(iVar9 + 0x704 + (int)this) = 3;
                      *(undefined4 *)(iVar9 + 0x748 + (int)this) = 1;
                      *(undefined1 *)((int)this + 0x4e4) = 1;
                      return 1;
                    }
                    puVar3 = *(undefined4 **)(iVar9 + 0x1ce4 + (int)this);
                    if (puVar3 != (undefined4 *)0x0) {
                      FUN_1003ca23(puVar3);
                      FUN_100503f6(puVar3);
                    }
                    *(undefined4 *)(iVar9 + 0x1ce4 + (int)this) = 0;
                  }
                  puVar3 = *(undefined4 **)(iVar9 + 0x1ce0 + (int)this);
                  if (puVar3 != (undefined4 *)0x0) {
                    FUN_1003ca23(puVar3);
                    FUN_100503f6(puVar3);
                  }
                  *(undefined4 *)(iVar9 + 0x1ce0 + (int)this) = 0;
                }
                puVar3 = *(undefined4 **)(iVar9 + 0x1cdc + (int)this);
                if (puVar3 != (undefined4 *)0x0) {
                  FUN_1003ca23(puVar3);
                  FUN_100503f6(puVar3);
                }
                *(undefined4 *)(iVar9 + 0x1cdc + (int)this) = 0;
              }
              puVar3 = *(undefined4 **)(iVar9 + 0x1cd8 + (int)this);
              if (puVar3 != (undefined4 *)0x0) {
                FUN_1003ca23(puVar3);
                FUN_100503f6(puVar3);
              }
              *(undefined4 *)(iVar9 + 0x1cd8 + (int)this) = 0;
            }
            puVar3 = (undefined4 *)FUN_10045b65(this,param_1);
          }
          puVar5 = *(undefined4 **)(iVar9 + 0x1a0c + (int)this);
          if (puVar5 != (undefined4 *)0x0) {
            puVar3 = FUN_1003b52a(puVar5);
          }
          *(undefined4 *)(iVar9 + 0x1a0c + (int)this) = 0;
        }
        pvVar1 = *(LPVOID *)(iVar9 + 0x1a08 + (int)this);
        if (pvVar1 != (LPVOID)0x0) {
          FUN_10037cf1((int)pvVar1);
          puVar3 = (undefined4 *)FUN_100503f6(pvVar1);
        }
        *(undefined4 *)(iVar9 + 0x1a08 + (int)this) = 0;
      }
      puVar5 = *(undefined4 **)(iVar9 + 0x1a04 + (int)this);
      if (puVar5 != (undefined4 *)0x0) {
        puVar3 = FUN_1003b52a(puVar5);
      }
      *(undefined4 *)(iVar9 + 0x1a04 + (int)this) = 0;
    }
    pvVar1 = *(LPVOID *)(iVar9 + 0x1a00 + (int)this);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_10037cf1((int)pvVar1);
      puVar3 = (undefined4 *)FUN_100503f6(pvVar1);
    }
    *(undefined4 *)(iVar9 + 0x1a00 + (int)this) = 0;
  }
  return (uint)puVar3 & 0xffffff00;
}

