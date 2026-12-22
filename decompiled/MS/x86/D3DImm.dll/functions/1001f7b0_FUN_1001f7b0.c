/*
 * FUN_1001f7b0 at 1001f7b0
 * undefined __thiscall FUN_1001f7b0(void * this, char param_1)
 * Address ranges: 1001f7b0-1001fbb2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001f7b0(void *this,char param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  void *this_00;
  uint uVar4;
  SIZE_T SVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint local_28 [3];
  void *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  uint local_10;
  uint local_c;
  uint *local_8;
  
  if ((*(char *)((int)this + 0x21d3) != '\0') || (param_1 != '\0')) {
    if ((*(int *)((int)this + 0x260) == 0) || (uVar9 = 0x10, *(int *)((int)this + 0x264) == 0)) {
      uVar9 = 0x20;
    }
    local_28[1] = 0x20;
    if (*(int *)((int)this + 0x26c) != 0) {
      local_28[1] = 0x10;
    }
    local_28[0] = uVar9;
    uVar4 = *(uint *)((int)this + 0x1ec8);
    local_10 = 0;
    local_c = uVar9;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)this + 0x1de4) = 0;
        if (local_10 < uVar4) {
          puVar8 = (uint *)(*(int *)((int)this + 0x1ec4) + (local_10 * 3 + 1) * 8);
        }
        else {
          puVar8 = (uint *)0x0;
        }
        if ((*(char *)((int)puVar8 + 10) != '\0') || (param_1 != '\0')) {
          local_1c = (void *)0x0;
          local_8 = puVar8;
          if (((char)puVar8[1] == '\0') ||
             ((local_1c = (void *)0x80, *(char *)((int)this + 0x1905) != '\0' &&
              (*puVar8 != *(uint *)((int)this + 0x1fe8))))) {
            if (*(char *)((int)puVar8 + 9) == '\0') {
              uVar9 = 0;
              do {
                bVar1 = *(byte *)((int)puVar8 + uVar9 + 5);
                if (bVar1 != 0) {
                  local_14 = (undefined4 *)*puVar8;
                  local_28[2] = bVar1 - 1;
                  this_00 = *(void **)(*(int *)((int)this + 0x1d54) + 0x1344);
                  if ((((*(int *)((int)this_00 + 0x8e0) != 0) && (local_14 != (undefined4 *)0x0)) &&
                      (iVar7 = FUN_10055ce1(*(void **)((int)this_00 + 0x8e4),(uint)local_14,
                                            local_28[2],0,*(int *)((int)this_00 + 0x8e0),
                                            (int)this_00,4,*(int *)((int)this_00 + 0x938),
                                            *(int *)((int)this_00 + 0x93c)), puVar8 = local_8,
                      *(int *)(*(int *)((int)this_00 + 0x8e0) + 0x20) != 3)) && (iVar7 != 4)) {
                    FUN_1005220f(this_00,local_14,local_28[2],iVar7,4);
                    puVar8 = local_8;
                  }
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 4);
            }
            else {
              uVar9 = 0;
              do {
                bVar1 = *(byte *)((int)puVar8 + uVar9 + 5);
                if (bVar1 != 0) {
                  local_28[2] = *puVar8;
                  puVar3 = (undefined4 *)local_28[uVar9];
                  local_14 = (undefined4 *)(bVar1 - 1);
                  local_1c = *(void **)(*(int *)((int)this + 0x1d54) + 0x1344);
                  if ((((*(int *)((int)local_1c + 0x8e0) != 0) && (local_28[2] != 0)) &&
                      ((local_18 = (undefined4 *)
                                   FUN_10055ce1(*(void **)((int)local_1c + 0x8e4),local_28[2],
                                                (uint)local_14,0,*(int *)((int)local_1c + 0x8e0),
                                                (int)local_1c,(int)puVar3,
                                                *(int *)((int)local_1c + 0x938),
                                                *(int *)((int)local_1c + 0x93c)), puVar8 = local_8,
                       *(int *)(*(int *)((int)local_1c + 0x8e0) + 0x20) != 3 && (local_18 != puVar3)
                       ))) && ((local_18 != (undefined4 *)0x0 ||
                               (((uint)puVar3 & -(uint)(((uint)puVar3 & 0xfffff33f) != 0)) != 0))))
                  {
                    FUN_1005220f(local_1c,local_28[2],local_14,local_18,puVar3);
                    puVar8 = local_8;
                  }
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 2);
            }
          }
          else {
            if (*(char *)((int)puVar8 + 9) == '\0') {
              uVar9 = 0;
              do {
                bVar1 = *(byte *)((int)local_8 + uVar9 + 5);
                if (bVar1 != 0) {
                  iVar7 = *(int *)((int)this + 0x1de8);
                  if (*(int *)((int)this + 0x1de4) == iVar7) {
                    local_14 = (undefined4 *)&DAT_00000010;
                    if (iVar7 != 0) {
                      local_14 = (undefined4 *)(iVar7 * 2);
                    }
                    SVar5 = (SIZE_T)(ZEXT48(local_14) * 8);
                    if ((int)(ZEXT48(local_14) * 8 >> 0x20) != 0) {
                      SVar5 = 0xffffffff;
                    }
                    local_18 = (undefined4 *)FUN_1005cbb9(SVar5);
                    if (local_18 == (undefined4 *)0x0) goto LAB_1001fa05;
                    FUN_1005ce30(local_18,*(undefined4 **)((int)this + 0x1de0),
                                 *(int *)((int)this + 0x1de8) << 3);
                    thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1de0));
                    *(undefined4 **)((int)this + 0x1de0) = local_18;
                    *(undefined4 **)((int)this + 0x1de8) = local_14;
                  }
                  iVar7 = *(int *)((int)this + 0x1de4);
                  iVar2 = *(int *)((int)this + 0x1de0);
                  *(undefined4 *)(iVar2 + iVar7 * 8) = 4;
                  *(uint *)(iVar2 + 4 + iVar7 * 8) = bVar1 - 1;
                  *(int *)((int)this + 0x1de4) = *(int *)((int)this + 0x1de4) + 1;
                }
LAB_1001fa05:
                uVar9 = uVar9 + 1;
              } while (uVar9 < 4);
            }
            else {
              if (uVar9 == 0x20) {
                local_c = 0xa0;
                local_28[0] = 0xa0;
              }
              uVar9 = 0;
              do {
                bVar1 = *(byte *)((int)local_8 + uVar9 + 5);
                if (bVar1 != 0) {
                  iVar7 = *(int *)((int)this + 0x1de8);
                  if (*(int *)((int)this + 0x1de4) == iVar7) {
                    local_18 = (undefined4 *)&DAT_00000010;
                    if (iVar7 != 0) {
                      local_18 = (undefined4 *)(iVar7 * 2);
                    }
                    SVar5 = (SIZE_T)(ZEXT48(local_18) * 8);
                    if ((int)(ZEXT48(local_18) * 8 >> 0x20) != 0) {
                      SVar5 = 0xffffffff;
                    }
                    local_14 = (undefined4 *)FUN_1005cbb9(SVar5);
                    if (local_14 == (undefined4 *)0x0) goto LAB_1001f945;
                    FUN_1005ce30(local_14,*(undefined4 **)((int)this + 0x1de0),
                                 *(int *)((int)this + 0x1de8) << 3);
                    thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1de0));
                    *(undefined4 **)((int)this + 0x1de0) = local_14;
                    *(undefined4 **)((int)this + 0x1de8) = local_18;
                  }
                  iVar7 = *(int *)((int)this + 0x1de4);
                  iVar2 = *(int *)((int)this + 0x1de0);
                  *(uint *)(iVar2 + iVar7 * 8) = local_28[uVar9];
                  *(uint *)(iVar2 + 4 + iVar7 * 8) = bVar1 - 1;
                  *(int *)((int)this + 0x1de4) = *(int *)((int)this + 0x1de4) + 1;
                }
LAB_1001f945:
                uVar9 = uVar9 + 1;
              } while (uVar9 < 2);
            }
            puVar8 = local_8;
            piVar6 = (int *)((int)this + 0x1de0);
            if (*(int *)((int)this + 0x1de4) == 0) {
              piVar6 = (int *)0x0;
            }
            FUN_1005271f(*(void **)(*(int *)((int)this + 0x1d54) + 0x1344),*local_8,0,(uint)local_1c
                         ,piVar6);
            local_8 = puVar8;
          }
          *(undefined1 *)((int)local_8 + 10) = 0;
          uVar9 = local_c;
        }
        uVar4 = *(uint *)((int)this + 0x1ec8);
        local_10 = local_10 + 1;
      } while (local_10 < uVar4);
    }
    *(undefined1 *)((int)this + 0x21d3) = 0;
  }
  return;
}

