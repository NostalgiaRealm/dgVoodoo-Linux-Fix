/*
 * FUN_10044864 at 10044864
 * undefined4 __thiscall FUN_10044864(void * this, int param_1, int param_2, undefined4 param_3)
 * Address ranges: 10044864-10044a76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10044864(void *this,int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  SIZE_T SVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  uint local_1c;
  int *local_10;
  uint local_c;
  int local_8;
  
  uVar2 = FUN_1004440f(this,param_1);
  if (uVar2 == 0xffffffff) {
    uVar6 = 0xffffff00;
  }
  else {
    iVar7 = uVar2 * 0xc;
    local_8 = iVar7;
    thunk_FUN_10061061(*(LPVOID *)(*(int *)(iVar7 + 0x10 + (int)this) + param_2 * 4));
    *(undefined4 *)(*(int *)(iVar7 + 0x10 + (int)this) + param_2 * 4) = 0;
    *(undefined4 *)(*(int *)(iVar7 + 0xd0 + (int)this) + param_2 * 8) = 0;
    local_c = 0;
    local_10 = (int *)0x0;
    piVar1 = *(int **)(param_1 * 0x28 + 0x18 + *(int *)((int)this + 8));
    iVar3 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2,&local_10);
    if (-1 < iVar3) {
      (**(code **)(*local_10 + 0x20))(local_10,0x1c,param_3,&local_c,0);
      SVar4 = (SIZE_T)((ulonglong)local_c * 0x1c);
      if ((int)((ulonglong)local_c * 0x1c >> 0x20) != 0) {
        SVar4 = 0xffffffff;
      }
      pvVar5 = (LPVOID)FUN_1006107e(SVar4);
      if (pvVar5 != (LPVOID)0x0) {
        *(LPVOID *)(*(int *)(local_8 + 0x10 + (int)this) + param_2 * 4) = pvVar5;
        iVar7 = (**(code **)(*local_10 + 0x20))(local_10,0x1c,2,&local_c,pvVar5);
        if (iVar7 < 0) {
          thunk_FUN_10061061(pvVar5);
          *(undefined4 *)(*(int *)(local_8 + 0x10 + (int)this) + param_2 * 4) = 0;
        }
        else {
          *(uint *)(*(int *)(local_8 + 0xd0 + (int)this) + param_2 * 8) = local_c;
          *(undefined4 *)(*(int *)(local_8 + 0xd0 + (int)this) + 4 + param_2 * 8) = param_3;
          iVar7 = *(int *)(local_8 + 0xd0 + (int)this);
          local_1c = 1;
          if (1 < *(uint *)(iVar7 + param_2 * 8)) {
            do {
              bVar10 = local_1c == 0;
              if (!bVar10) {
                iVar7 = local_1c * 0x1c;
                uVar2 = local_1c;
                do {
                  iVar3 = uVar2 * 0x1c;
                  if ((((*(int *)(iVar3 + -0x1c + (int)pvVar5) == *(int *)((int)pvVar5 + iVar7)) &&
                       (*(int *)(iVar3 + -0x18 + (int)pvVar5) == *(int *)((int)pvVar5 + iVar7 + 4)))
                      && (*(int *)(iVar3 + -0x14 + (int)pvVar5) == *(int *)((int)pvVar5 + iVar7 + 8)
                         )) && (*(int *)(iVar3 + -0x10 + (int)pvVar5) ==
                                *(int *)((int)pvVar5 + iVar7 + 0xc))) goto LAB_100449d8;
                  uVar2 = uVar2 - 1;
                } while (uVar2 != 0);
                iVar7 = *(int *)(local_8 + 0xd0 + (int)this);
                bVar10 = true;
              }
              if (!bVar10) {
LAB_100449d8:
                piVar1 = (int *)(*(int *)(local_8 + 0xd0 + (int)this) + param_2 * 8);
                *piVar1 = *piVar1 + -1;
                iVar7 = *(int *)(local_8 + 0xd0 + (int)this);
                uVar2 = local_1c;
                if (local_1c < *(uint *)(iVar7 + param_2 * 8)) {
                  do {
                    puVar8 = (undefined4 *)((int)pvVar5 + uVar2 * 0x1c + 0x1c);
                    puVar9 = (undefined4 *)(uVar2 * 0x1c + (int)pvVar5);
                    for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
                      *puVar9 = *puVar8;
                      puVar8 = puVar8 + 1;
                      puVar9 = puVar9 + 1;
                    }
                    uVar2 = uVar2 + 1;
                    iVar7 = *(int *)(local_8 + 0xd0 + (int)this);
                  } while (uVar2 < *(uint *)(iVar7 + param_2 * 8));
                }
                local_1c = local_1c - 1;
              }
              local_1c = local_1c + 1;
            } while (local_1c < *(uint *)(iVar7 + param_2 * 8));
          }
        }
      }
      iVar7 = local_8;
      (**(code **)(*local_10 + 8))(local_10);
    }
    iVar7 = *(int *)(iVar7 + 0xd0 + (int)this);
    uVar6 = CONCAT31((int3)((uint)iVar7 >> 8),*(int *)(iVar7 + param_2 * 8) != 0);
  }
  return uVar6;
}

