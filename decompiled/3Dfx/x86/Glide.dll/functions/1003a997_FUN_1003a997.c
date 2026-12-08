/*
 * FUN_1003a997 at 1003a997
 * uint __thiscall FUN_1003a997(void * this, int param_1)
 * Address ranges: 1003a997-1003ae7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1003a997(void *this,int param_1)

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
  
  iVar9 = param_1 * 0x1700;
  bVar6 = *(byte *)(param_1 * 0x18 + 0x52c + (int)this) & 1;
  uVar2 = *(uint *)(param_1 * 0x18 + 0x52c + (int)this) >> 2;
  if ((bVar6 != 0) || ((uVar2 & 1) != 0)) {
    iVar7 = (int)this + 0x520;
    if (this == (void *)0x0) {
      iVar7 = 0;
    }
    puVar3 = FUN_1004bdd9(iVar7,param_1);
    *(undefined4 **)(iVar9 + 0x1cec + (int)this) = puVar3;
  }
  iVar7 = (int)this + 0x520;
  if (this == (void *)0x0) {
    iVar7 = 0;
  }
  piVar4 = FUN_10037745(iVar7,param_1,0,0x100540d8);
  *(int **)(iVar9 + 0x1a00 + (int)this) = piVar4;
  puVar3 = (undefined4 *)0x0;
  if (piVar4 != (int *)0x0) {
    if (bVar6 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(iVar9 + 0x1cec + (int)this);
    }
    puVar5 = FUN_1003d24e(iVar7,param_1,piVar4,0,*(undefined4 *)((int)this + 0x176c0),uVar8,uVar8,
                          "[Global graphics queue with autoflush]",uVar8);
    *(undefined4 **)(iVar9 + 0x1a04 + (int)this) = puVar5;
    puVar3 = (undefined4 *)0x0;
    if (puVar5 != (undefined4 *)0x0) {
      piVar4 = FUN_10037745(iVar7,param_1,3,0x10054134);
      *(int **)(iVar9 + 0x1a08 + (int)this) = piVar4;
      puVar3 = (undefined4 *)0x0;
      if (piVar4 != (int *)0x0) {
        if ((uVar2 & 1) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(iVar9 + 0x1cec + (int)this);
        }
        puVar5 = FUN_1003d24e(iVar7,param_1,piVar4,3,*(undefined4 *)((int)this + 0x176c0),uVar8,
                              uVar8,"[Global copy queue with autoflush]",uVar8);
        *(undefined4 **)(iVar9 + 0x1a0c + (int)this) = puVar5;
        puVar3 = (undefined4 *)0x0;
        if (puVar5 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)FUN_100452bd(this,param_1);
          if ((char)puVar3 != '\0') {
            puVar3 = FUN_1003c7f9(iVar7,param_1,0);
            *(undefined4 **)(iVar9 + 0x1cd8 + (int)this) = puVar3;
            if (puVar3 != (undefined4 *)0x0) {
              puVar3 = FUN_1003c7f9(iVar7,param_1,2);
              *(undefined4 **)(iVar9 + 0x1cdc + (int)this) = puVar3;
              if (puVar3 != (undefined4 *)0x0) {
                puVar3 = FUN_1003c7f9(iVar7,param_1,3);
                *(undefined4 **)(iVar9 + 0x1ce0 + (int)this) = puVar3;
                if (puVar3 != (undefined4 *)0x0) {
                  puVar3 = FUN_1003c7f9(iVar7,param_1,1);
                  *(undefined4 **)(iVar9 + 0x1ce4 + (int)this) = puVar3;
                  if (puVar3 != (undefined4 *)0x0) {
                    puVar3 = FUN_1003c24d(iVar7,param_1,0,0x100,1);
                    *(undefined4 **)(iVar9 + 0x1ce8 + (int)this) = puVar3;
                    if (puVar3 != (undefined4 *)0x0) {
                      uVar8 = *(undefined4 *)((int)this + 0x176c0);
                      puVar3 = (undefined4 *)((int)this + iVar9 + 0x1d40);
                      puVar3[2] = param_1;
                      *puVar3 = uVar8;
                      puVar3[1] = iVar7;
                      uVar8 = *(undefined4 *)((int)this + 0x176c0);
                      *(int *)(iVar9 + 0x1d70 + (int)this) = param_1;
                      *(undefined4 *)(iVar9 + 0x1d68 + (int)this) = uVar8;
                      *(int *)(iVar9 + 0x1d6c + (int)this) = iVar7;
                      FUN_10049ddc((void *)((int)this + iVar9 + 0x1a10),iVar7,param_1,0,0x800,
                                   0x200000,0xc00000);
                      FUN_10049ddc((void *)((int)this + iVar9 + 0x1a70),iVar7,param_1,0,0x400,
                                   0x800000,0x8000000);
                      FUN_10049ddc((void *)((int)this + iVar9 + 0x1ad0),iVar7,param_1,0,0x400,
                                   0x400000,0x4000000);
                      FUN_10049ddc((void *)((int)this + iVar9 + 0x1b30),iVar7,param_1,0,0x400,
                                   0x800000,0x4000000);
                      FUN_10049ddc((void *)((int)this + iVar9 + 0x1b90),iVar7,param_1,1,0x400,
                                   0x800000,0x8000000);
                      FUN_1004f76d((void *)((int)this + iVar9 + 0x1c28),0x2000000,0);
                      FUN_1004f76d((void *)((int)this + iVar9 + 0x1c80),0x4000000,0);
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
                      FUN_1003c3cc(puVar3);
                      FUN_1004fc76(puVar3);
                    }
                    *(undefined4 *)(iVar9 + 0x1ce4 + (int)this) = 0;
                  }
                  puVar3 = *(undefined4 **)(iVar9 + 0x1ce0 + (int)this);
                  if (puVar3 != (undefined4 *)0x0) {
                    FUN_1003c3cc(puVar3);
                    FUN_1004fc76(puVar3);
                  }
                  *(undefined4 *)(iVar9 + 0x1ce0 + (int)this) = 0;
                }
                puVar3 = *(undefined4 **)(iVar9 + 0x1cdc + (int)this);
                if (puVar3 != (undefined4 *)0x0) {
                  FUN_1003c3cc(puVar3);
                  FUN_1004fc76(puVar3);
                }
                *(undefined4 *)(iVar9 + 0x1cdc + (int)this) = 0;
              }
              puVar3 = *(undefined4 **)(iVar9 + 0x1cd8 + (int)this);
              if (puVar3 != (undefined4 *)0x0) {
                FUN_1003c3cc(puVar3);
                FUN_1004fc76(puVar3);
              }
              *(undefined4 *)(iVar9 + 0x1cd8 + (int)this) = 0;
            }
            puVar3 = (undefined4 *)FUN_1004546c(this,param_1);
          }
          puVar5 = *(undefined4 **)(iVar9 + 0x1a0c + (int)this);
          if (puVar5 != (undefined4 *)0x0) {
            puVar3 = FUN_1003ae7c(puVar5);
          }
          *(undefined4 *)(iVar9 + 0x1a0c + (int)this) = 0;
        }
        pvVar1 = *(LPVOID *)(iVar9 + 0x1a08 + (int)this);
        if (pvVar1 != (LPVOID)0x0) {
          FUN_1003766b((int)pvVar1);
          puVar3 = (undefined4 *)FUN_1004fc76(pvVar1);
        }
        *(undefined4 *)(iVar9 + 0x1a08 + (int)this) = 0;
      }
      puVar5 = *(undefined4 **)(iVar9 + 0x1a04 + (int)this);
      if (puVar5 != (undefined4 *)0x0) {
        puVar3 = FUN_1003ae7c(puVar5);
      }
      *(undefined4 *)(iVar9 + 0x1a04 + (int)this) = 0;
    }
    pvVar1 = *(LPVOID *)(iVar9 + 0x1a00 + (int)this);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_1003766b((int)pvVar1);
      puVar3 = (undefined4 *)FUN_1004fc76(pvVar1);
    }
    *(undefined4 *)(iVar9 + 0x1a00 + (int)this) = 0;
  }
  return (uint)puVar3 & 0xffffff00;
}

