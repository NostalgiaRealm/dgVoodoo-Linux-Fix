/*
 * FUN_1007b576 at 1007b576
 * undefined4 __thiscall FUN_1007b576(void * this, char param_1)
 * Address ranges: 1007b576-1007b784
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1007b576(void *this,char param_1)

{
  uint *puVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 local_30;
  int local_2c;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar8 = 0;
  if (*(int *)((int)this + 0x134) == 0) {
    FUN_1008f97b(this,&local_30);
    if (*(char *)((int)this + 0x150) != '\0') {
      bVar10 = *(int *)((int)this + 0x1c) != 0x15;
      iVar4 = 0x54;
      if (bVar10) {
        iVar4 = 0x44;
      }
      local_2c = *(int *)(*(int *)((int)this + 4) + iVar4);
      iVar4 = 0x4c;
      if (bVar10) {
        iVar4 = 0x3c;
      }
      local_30 = *(undefined4 *)(iVar4 + *(int *)((int)this + 4));
    }
    uVar5 = *(uint *)((int)this + 0x28);
    if (uVar5 == 0) {
      uVar5 = *(uint *)((int)this + 0x20);
    }
    FUN_10077f04(*(undefined4 *)((int)this + 0xdc),*(undefined4 *)((int)this + 0xe0),uVar5,
                 *(uint *)((int)this + 0x24),1,local_30,local_2c,0,0,0,8,0,
                 -(uint)(*(int *)((int)this + 0x24) != 1) & 4,0,*(int *)((int)this + 0x24) != 1,'\0'
                );
    *(undefined1 *)((int)this + 0xdb) = 0;
    *(undefined4 *)((int)this + 0xcc) = 0;
    *(undefined4 *)((int)this + 0xd0) = 0;
    *(undefined4 *)((int)this + 0xd4) = 0;
  }
  if (*(int *)((int)this + 0x134) == 0) goto LAB_1007b75a;
  if (*(char *)((int)this + 0xdb) == '\0') {
    uVar5 = *(uint *)((int)this + 0x24);
    local_18 = uVar5 & 0x1f;
    local_14 = 0;
    local_c = 0;
    local_1c = 0xffffffff;
    local_10 = uVar5;
    if (uVar5 == 0) {
LAB_1007b706:
      piVar2 = *(int **)(*(int *)((int)this + 0x44) + 4);
      (**(code **)(*piVar2 + 0xbc))
                (piVar2,*(undefined4 *)((int)this + 0x134),*(undefined4 *)((int)this + 0x54));
      if (uVar5 != 0) {
        local_18 = 0xffffffff >> (0x20U - (char)local_18 & 0x1f);
        uVar9 = 0;
        do {
          uVar7 = uVar9 + 0x20;
          uVar6 = local_18;
          if (uVar7 <= uVar5) {
            uVar6 = local_1c;
          }
          puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0xcc);
          *puVar1 = *puVar1 | uVar6;
          uVar9 = uVar7;
        } while (uVar7 < uVar5);
      }
    }
    else {
      local_8 = 0xffffffff >> (0x20U - (char)local_18 & 0x1f);
      do {
        if (local_c != 0) goto LAB_1007b6b3;
        uVar9 = local_14 + 0x20;
        local_c = local_8;
        if (uVar9 <= uVar5) {
          local_c = 0xffffffff;
        }
        local_c = *(uint *)((int)this + (local_14 >> 5) * 4 + 0xcc) & local_c;
        local_14 = uVar9;
      } while (uVar9 < uVar5);
      if (local_c == 0) goto LAB_1007b706;
LAB_1007b6b3:
      uVar9 = 0;
      do {
        local_18 = uVar9 & 0x1f;
        if ((*(byte *)((int)this + ((int)local_18 >> 3) + (uVar9 >> 5) * 4 + 0xcc) >> (uVar9 & 7) &
            1) == 0) {
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + 4);
          (**(code **)(*piVar2 + 0xb8))
                    (piVar2,*(undefined4 *)((int)this + 0x134),uVar9,0,0,0,
                     *(undefined4 *)((int)this + 0x54),uVar9,0);
          pbVar3 = (byte *)((int)this + ((int)local_18 >> 3) + (uVar9 >> 5) * 4 + 0xcc);
          *pbVar3 = *pbVar3 | '\x01' << (local_18 & 7);
          uVar5 = local_10;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar5);
    }
    *(undefined1 *)((int)this + 0xdb) = 1;
  }
  uVar8 = *(undefined4 *)((int)this + 0x13c);
LAB_1007b75a:
  if ((param_1 != '\0') && (*(int *)((int)this + 0x13c) != 0)) {
    FUN_1007820c((void *)((int)this + 0x128),0);
    uVar8 = *(undefined4 *)((int)this + 0x144);
  }
  return uVar8;
}

