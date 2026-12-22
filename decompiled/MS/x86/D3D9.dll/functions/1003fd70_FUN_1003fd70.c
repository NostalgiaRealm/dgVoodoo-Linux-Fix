/*
 * FUN_1003fd70 at 1003fd70
 * undefined __thiscall FUN_1003fd70(void * this, char param_1)
 * Address ranges: 1003fd70-1003ffee;1003fff0-100400a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003fd70(void *this,char param_1)

{
  int *this_00;
  byte bVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint local_30;
  uint local_24;
  uint local_18;
  int local_14;
  uint local_10 [3];
  
  if ((*(char *)((int)this + 0xfd9b) != '\0') || (param_1 != '\0')) {
    if ((*(int *)((int)this + 0x790) == 0) || (local_30 = 0x10, *(int *)((int)this + 0x794) == 0)) {
      local_30 = 0x20;
    }
    iVar6 = 0xb6c;
    local_10[0] = local_30;
    if (*(char *)((int)this + 0x764b) == '\0') {
      iVar6 = 0x79c;
    }
    local_10[1] = 0x20;
    if (*(int *)((int)this + iVar6) != 0) {
      local_10[1] = 0x10;
    }
    uVar9 = *(uint *)((int)this + 0xf8f8);
    local_24 = 0;
    if (uVar9 != 0) {
      this_00 = (int *)((int)this + 0xf744);
      do {
        *(undefined4 *)((int)this + 0xf748) = 0;
        if (local_24 < uVar9) {
          puVar10 = (uint *)(*(int *)((int)this + 0xf8f4) + (local_24 * 3 + 1) * 8);
        }
        else {
          puVar10 = (uint *)0x0;
        }
        if ((*(char *)((int)puVar10 + 0xb) != '\0') || (param_1 != '\0')) {
          uVar9 = 0;
          if ((char)puVar10[1] != '\0') {
            uVar9 = 0x80;
          }
          uVar3 = 0;
          if (*(char *)((int)puVar10 + 5) != '\0') {
            uVar3 = 0x40;
          }
          uVar9 = uVar9 | uVar3;
          if ((uVar9 == 0) ||
             ((*(char *)((int)this + 0x7642) != '\0' && (*puVar10 != *(uint *)((int)this + 0xfb7c)))
             )) {
            uVar9 = 0;
            if (*(char *)((int)puVar10 + 10) == '\0') {
              do {
                bVar1 = *(byte *)((int)puVar10 + uVar9 + 6);
                if (bVar1 != 0) {
                  uVar3 = *puVar10;
                  uVar7 = bVar1 - 1;
                  pvVar2 = *(void **)(*(int *)((int)this + 0xf6b8) + 0x1344);
                  if ((((*(int *)((int)pvVar2 + 0x8e0) != 0) && (uVar3 != 0)) &&
                      (iVar6 = FUN_100c1f17(*(void **)((int)pvVar2 + 0x8e4),uVar3,uVar7,0,
                                            *(int *)((int)pvVar2 + 0x8e0),(int)pvVar2,4,
                                            *(int *)((int)pvVar2 + 0x938),
                                            *(int *)((int)pvVar2 + 0x93c)),
                      *(int *)(*(int *)((int)pvVar2 + 0x8e0) + 0x20) != 3)) && (iVar6 != 4)) {
                    FUN_100bb399(pvVar2,uVar3,uVar7,iVar6,4);
                  }
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 4);
            }
            else {
              do {
                bVar1 = *(byte *)((int)puVar10 + uVar9 + 6);
                if (bVar1 != 0) {
                  uVar3 = *puVar10;
                  uVar7 = local_10[uVar9];
                  uVar8 = bVar1 - 1;
                  pvVar2 = *(void **)(*(int *)((int)this + 0xf6b8) + 0x1344);
                  if ((((*(int *)((int)pvVar2 + 0x8e0) != 0) && (uVar3 != 0)) &&
                      ((uVar5 = FUN_100c1f17(*(void **)((int)pvVar2 + 0x8e4),uVar3,uVar8,0,
                                             *(int *)((int)pvVar2 + 0x8e0),(int)pvVar2,uVar7,
                                             *(int *)((int)pvVar2 + 0x938),
                                             *(int *)((int)pvVar2 + 0x93c)),
                       *(int *)(*(int *)((int)pvVar2 + 0x8e0) + 0x20) != 3 && (uVar5 != uVar7)))) &&
                     ((uVar5 != 0 || ((uVar7 & -(uint)((uVar7 & 0xfffff33f) != 0)) != 0)))) {
                    FUN_100bb399(pvVar2,uVar3,uVar8,uVar5,uVar7);
                  }
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 2);
            }
          }
          else {
            if (*(char *)((int)puVar10 + 10) == '\0') {
              uVar3 = 0;
              do {
                bVar1 = *(byte *)((int)puVar10 + uVar3 + 6);
                if (bVar1 != 0) {
                  local_14 = bVar1 - 1;
                  local_18 = 4;
                  FUN_10044740(this_00,&local_18);
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 < 4);
            }
            else {
              if (local_30 == 0x20) {
                local_30 = uVar9 | 0x20;
                local_10[0] = local_30;
              }
              uVar3 = 0;
              do {
                bVar1 = *(byte *)((int)puVar10 + uVar3 + 6);
                if (bVar1 != 0) {
                  local_14 = bVar1 - 1;
                  local_18 = local_10[uVar3];
                  FUN_10044740(this_00,&local_18);
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 < 2);
            }
            piVar4 = this_00;
            if (*(int *)((int)this + 0xf748) == 0) {
              piVar4 = (int *)0x0;
            }
            FUN_100bbbcb(*(void **)(*(int *)((int)this + 0xf6b8) + 0x1344),*puVar10,0,uVar9,piVar4);
          }
          *(undefined1 *)((int)puVar10 + 0xb) = 0;
        }
        uVar9 = *(uint *)((int)this + 0xf8f8);
        local_24 = local_24 + 1;
      } while (local_24 < uVar9);
    }
    *(undefined1 *)((int)this + 0xfd9b) = 0;
  }
  return;
}

