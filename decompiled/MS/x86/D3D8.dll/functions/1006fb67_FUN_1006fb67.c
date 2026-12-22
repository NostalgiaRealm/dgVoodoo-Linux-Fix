/*
 * FUN_1006fb67 at 1006fb67
 * undefined __thiscall FUN_1006fb67(void * this, int param_1, int param_2)
 * Address ranges: 1006fb67-1006fff1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006fb67(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int extraout_EDX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float *pfVar18;
  byte bVar19;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  float local_2c;
  int local_28;
  float local_24;
  uint local_20;
  void *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  char local_5;
  
  local_1c = this;
  for (uVar9 = 0; uVar9 < *(uint *)((int)this + 0x24); uVar9 = uVar9 + 1) {
    local_c = uVar9;
    for (uVar11 = 0; uVar11 < *(uint *)((int)this + 0x20); uVar11 = uVar11 + 1) {
      uVar3 = *(uint *)((int)this + 0x14) >> ((byte)uVar11 & 0x1f);
      local_18 = 1;
      if (uVar3 != 0) {
        local_18 = uVar3;
      }
      uVar3 = *(uint *)((int)this + 0x18) >> ((byte)uVar11 & 0x1f);
      local_14 = 1;
      if (uVar3 != 0) {
        local_14 = uVar3;
      }
      local_24 = *(float *)((int)this + 0x2c);
      local_20 = (int)local_24 * uVar9 + uVar11;
      local_10 = uVar11;
      cVar2 = FUN_10030534(*(int *)((int)this + 0x34));
      if (cVar2 == '\0') {
        iVar7 = *(int *)((int)this + 0x1c);
        if (iVar7 == 0) {
          FUN_10069abf(*(void **)((int)this + 0xe0),1,*(int *)((int)this + 8));
          local_24 = *(float *)((int)this + 0x2c);
          iVar7 = *(int *)((int)this + 0x1c);
        }
        local_5 = *(char *)(*(int *)(*(int *)((int)this + 0xe0) + 4) + 0x84);
        if (*(char *)((int)this + 0x1bc) == '\0') {
          uVar3 = *(uint *)(&DAT_100b1320 + iVar7 * 4);
        }
        else {
          uVar3 = 1;
        }
        uVar8 = 0;
        if (local_5 != '\0') {
          uVar8 = 0x1000;
        }
        uVar3 = (uVar8 | uVar3 & 7 | 0xf8000000) << 4 | *(uint *)(&DAT_100b11c8 + iVar7 * 4) & 0xf;
        local_28 = *(int *)(param_2 + 0x10);
        if (local_28 == 0) {
          local_28 = *(int *)(param_2 + 0xc);
        }
        iVar10 = uVar9 * (int)local_24;
        iVar7 = *(int *)((int)this + 0x44);
        local_24 = *(float *)((int)this + 0x1b8);
        bVar19 = 1;
        local_2c = *(float *)((int)this + 0x1b4);
        iVar10 = iVar10 + uVar11;
        iVar6 = *(int *)((int)this + 0x1c);
        pfVar18 = (float *)0x0;
        uVar17 = 0;
        uVar16 = 0;
        uVar15 = *(undefined4 *)(param_2 + 0x34);
        puVar14 = (undefined4 *)&DAT_100b06cc;
        puVar13 = (undefined4 *)&DAT_100b06cc;
        piVar4 = FUN_100988e9(*(void **)(iVar7 + 0x1618),&local_34,*(uint *)(param_1 + 0x18),0);
        puVar12 = (undefined4 *)&DAT_100b06cc;
        piVar5 = FUN_100988e9(*(void **)(iVar7 + 0x161c),&local_38,*(uint *)(param_2 + 0x1c),
                              local_20);
        uVar11 = local_10;
        this = local_1c;
        FUN_10069e8b(*(void **)((int)local_1c + 0xe0),iVar6,iVar6,local_10,iVar10,local_10,local_c,
                     iVar10,local_2c * 0.0,local_24 * 0.0,local_2c * (float)(int)local_18,
                     local_24 * (float)(int)local_14,0,0,(float)(int)local_18,(float)(int)local_14,
                     local_28,0,*(undefined4 *)(param_1 + 0xc),0,0,piVar5,puVar12,piVar4,puVar13,
                     puVar14,uVar15,uVar16,uVar17,pfVar18,uVar3,bVar19);
        uVar9 = local_c;
      }
      else {
        bVar19 = 1;
        uVar3 = 0xf;
        local_28 = *(int *)(param_2 + 0x10);
        if (local_28 == 0) {
          local_28 = *(int *)(param_2 + 0xc);
        }
        iVar7 = *(int *)((int)this + 0x44);
        local_2c = *(float *)((int)this + 0x1b8);
        pfVar18 = (float *)0x0;
        uVar15 = *(undefined4 *)(param_2 + 0x34);
        iVar10 = uVar9 * *(int *)((int)this + 0x2c) + uVar11;
        local_24 = *(float *)((int)this + 0x1b4);
        iVar6 = *(int *)((int)this + 0x1c);
        uVar17 = 0;
        uVar16 = 0;
        piVar4 = FUN_100988e9(*(void **)(iVar7 + 0x1620),&local_3c,*(uint *)(param_2 + 0x20),
                              extraout_EDX);
        puVar12 = (undefined4 *)&DAT_100b06cc;
        piVar5 = FUN_100988e9(*(void **)(iVar7 + 0x1618),&local_40,*(uint *)(param_1 + 0x18),0);
        uVar11 = local_10;
        this = local_1c;
        FUN_10069e8b(*(void **)((int)local_1c + 0xe0),iVar6,iVar6,local_10,iVar10,local_10,local_c,
                     iVar10,local_24 * 0.0,local_2c * 0.0,local_24 * (float)(int)local_18,
                     local_2c * (float)(int)local_14,0,0,(float)(int)local_18,(float)(int)local_14,0
                     ,0,*(undefined4 *)(param_1 + 0xc),0,local_28,(undefined4 *)&DAT_100b06cc,
                     (undefined4 *)&DAT_100b06cc,piVar5,puVar12,piVar4,uVar16,uVar17,uVar15,pfVar18,
                     uVar3,bVar19);
        iVar7 = *(int *)((int)this + 0x10);
        uVar9 = local_c;
        if ((((&DAT_100b1390)[*(int *)((int)this + 0x1c)] != '\0') &&
            (iVar6 = FUN_1006fb34((int)this), uVar9 = local_c, (&DAT_100b1390)[iVar6] != '\0')) &&
           (*(char *)(*(int *)((int)this + 0x40) + 0x531 + iVar7 * 0x18) != '\0')) {
          local_30 = (*(int *)((int)this + 0x24) + local_c) * *(int *)((int)this + 0x2c) + uVar11;
          local_28 = *(int *)(param_2 + 0x10);
          if (local_28 == 0) {
            local_28 = *(int *)(param_2 + 0xc);
          }
          bVar19 = 1;
          uVar3 = 0x22;
          iVar7 = *(int *)((int)this + 0x44);
          local_2c = *(float *)((int)this + 0x1b8);
          pfVar18 = (float *)0x0;
          uVar15 = *(undefined4 *)(param_2 + 0x34);
          uVar17 = 0;
          uVar16 = 0;
          local_24 = *(float *)((int)this + 0x1b4);
          iVar6 = *(int *)((int)this + 0x1c);
          piVar4 = FUN_100988e9(*(void **)(iVar7 + 0x1620),&local_44,*(uint *)(param_2 + 0x20),
                                local_20);
          puVar12 = (undefined4 *)&DAT_100b06cc;
          piVar5 = FUN_100988e9(*(void **)(iVar7 + 0x1618),&local_48,*(uint *)(param_1 + 0x18),1);
          uVar11 = local_10;
          this = local_1c;
          FUN_10069e8b(*(void **)((int)local_1c + 0xe0),iVar6,iVar6,local_10,local_30,local_10,uVar9
                       ,local_30,local_24 * 0.0,local_2c * 0.0,local_24 * (float)(int)local_18,
                       local_2c * (float)(int)local_14,0,0,(float)(int)local_18,(float)(int)local_14
                       ,0,0,*(undefined4 *)(param_1 + 0xc),0,local_28,(undefined4 *)&DAT_100b06cc,
                       (undefined4 *)&DAT_100b06cc,piVar5,puVar12,piVar4,uVar16,uVar17,uVar15,
                       pfVar18,uVar3,bVar19);
        }
      }
      iVar7 = (int)(local_20 & 0x1f) >> 3;
      pbVar1 = (byte *)((int)this + iVar7 + (local_20 >> 5) * 4 + 0x1c0);
      *pbVar1 = *pbVar1 & ~('\x01' << (local_20 & 7));
      pbVar1 = (byte *)((int)this + iVar7 + (local_20 >> 5) * 4 + 0x1e4);
      *pbVar1 = *pbVar1 & ~('\x01' << (local_20 & 7));
    }
  }
  return;
}

