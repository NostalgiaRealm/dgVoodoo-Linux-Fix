/*
 * FUN_100348d0 at 100348d0
 * undefined __thiscall FUN_100348d0(void * this, char param_1)
 * Address ranges: 100348d0-10034b2e;10034b30-10034be2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100348d0(void *this,char param_1)

{
  int *this_00;
  byte bVar1;
  uint uVar2;
  void *pvVar3;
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
  
  if ((*(char *)((int)this + 0xde5b) != '\0') || (param_1 != '\0')) {
    if ((*(int *)((int)this + 0x410) == 0) || (local_30 = 0x10, *(int *)((int)this + 0x414) == 0)) {
      local_30 = 0x20;
    }
    local_10[0] = local_30;
    local_10[1] = 0x20;
    if (*(int *)((int)this + 0x41c) != 0) {
      local_10[1] = 0x10;
    }
    uVar9 = *(uint *)((int)this + 0xdb40);
    local_24 = 0;
    if (uVar9 != 0) {
      this_00 = (int *)((int)this + 0xda44);
      do {
        *(undefined4 *)((int)this + 0xda48) = 0;
        if (local_24 < uVar9) {
          puVar10 = (uint *)(*(int *)((int)this + 0xdb3c) + (local_24 * 3 + 1) * 8);
        }
        else {
          puVar10 = (uint *)0x0;
        }
        if ((*(char *)((int)puVar10 + 10) != '\0') || (param_1 != '\0')) {
          if (((char)puVar10[1] == '\0') ||
             ((*(char *)((int)this + 0x5955) != '\0' && (*puVar10 != *(uint *)((int)this + 0xdc80)))
             )) {
            uVar9 = 0;
            if (*(char *)((int)puVar10 + 9) == '\0') {
              do {
                bVar1 = *(byte *)((int)puVar10 + uVar9 + 5);
                if (bVar1 != 0) {
                  uVar2 = *puVar10;
                  uVar7 = bVar1 - 1;
                  pvVar3 = *(void **)(*(int *)((int)this + 0xd9b8) + 0x1344);
                  if ((((*(int *)((int)pvVar3 + 0x8e0) != 0) && (uVar2 != 0)) &&
                      (iVar6 = FUN_1009fad8(*(void **)((int)pvVar3 + 0x8e4),uVar2,uVar7,0,
                                            *(int *)((int)pvVar3 + 0x8e0),(int)pvVar3,4,
                                            *(int *)((int)pvVar3 + 0x938),
                                            *(int *)((int)pvVar3 + 0x93c)),
                      *(int *)(*(int *)((int)pvVar3 + 0x8e0) + 0x20) != 3)) && (iVar6 != 4)) {
                    FUN_10098f51(pvVar3,uVar2,uVar7,iVar6,4);
                  }
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 4);
            }
            else {
              do {
                bVar1 = *(byte *)((int)puVar10 + uVar9 + 5);
                if (bVar1 != 0) {
                  uVar2 = *puVar10;
                  uVar7 = local_10[uVar9];
                  uVar8 = bVar1 - 1;
                  pvVar3 = *(void **)(*(int *)((int)this + 0xd9b8) + 0x1344);
                  if ((((*(int *)((int)pvVar3 + 0x8e0) != 0) && (uVar2 != 0)) &&
                      ((uVar5 = FUN_1009fad8(*(void **)((int)pvVar3 + 0x8e4),uVar2,uVar8,0,
                                             *(int *)((int)pvVar3 + 0x8e0),(int)pvVar3,uVar7,
                                             *(int *)((int)pvVar3 + 0x938),
                                             *(int *)((int)pvVar3 + 0x93c)),
                       *(int *)(*(int *)((int)pvVar3 + 0x8e0) + 0x20) != 3 && (uVar5 != uVar7)))) &&
                     ((uVar5 != 0 || ((uVar7 & -(uint)((uVar7 & 0xfffff33f) != 0)) != 0)))) {
                    FUN_10098f51(pvVar3,uVar2,uVar8,uVar5,uVar7);
                  }
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 2);
            }
          }
          else {
            if (*(char *)((int)puVar10 + 9) == '\0') {
              uVar9 = 0;
              do {
                bVar1 = *(byte *)((int)puVar10 + uVar9 + 5);
                if (bVar1 != 0) {
                  local_14 = bVar1 - 1;
                  local_18 = 4;
                  FUN_100393e0(this_00,&local_18);
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 4);
            }
            else {
              if (local_30 == 0x20) {
                local_30 = 0xa0;
                local_10[0] = 0xa0;
              }
              uVar9 = 0;
              do {
                bVar1 = *(byte *)((int)puVar10 + uVar9 + 5);
                if (bVar1 != 0) {
                  local_14 = bVar1 - 1;
                  local_18 = local_10[uVar9];
                  FUN_100393e0(this_00,&local_18);
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 2);
            }
            piVar4 = this_00;
            if (*(int *)((int)this + 0xda48) == 0) {
              piVar4 = (int *)0x0;
            }
            FUN_10099783(*(void **)(*(int *)((int)this + 0xd9b8) + 0x1344),*puVar10,0,0x80,piVar4);
          }
          *(undefined1 *)((int)puVar10 + 10) = 0;
        }
        uVar9 = *(uint *)((int)this + 0xdb40);
        local_24 = local_24 + 1;
      } while (local_24 < uVar9);
    }
    *(undefined1 *)((int)this + 0xde5b) = 0;
  }
  return;
}

