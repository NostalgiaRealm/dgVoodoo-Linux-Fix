/*
 * FUN_1003e249 at 1003e249
 * undefined __thiscall FUN_1003e249(void * this, int param_1, char param_2)
 * Address ranges: 1003e249-1003e482
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003e249(void *this,int param_1,char param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *this_00;
  bool bVar14;
  int local_dc [51];
  undefined4 *local_10;
  uint local_c;
  int local_8;
  
  iVar9 = 0;
  local_c = *(uint *)(param_1 + 0x10);
  uVar4 = 0;
  bVar14 = local_c != 0;
  if (bVar14) {
    for (; (local_c >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
    }
  }
  param_1 = 0;
  local_8 = 0;
  iVar8 = param_1;
  iVar2 = local_8;
  while (param_1 = iVar8, local_8 = iVar2, bVar14) {
    uVar13 = uVar4 & 0xff;
    pbVar5 = (byte *)((int)&local_c + ((int)uVar4 >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar4 & 7));
    iVar2 = *(int *)((int)this + uVar13 * 4 + 0xdcf8);
    iVar7 = (int)uVar13 >> 3;
    puVar12 = (undefined4 *)0x0;
    iVar10 = iVar9;
    if (iVar2 != 0) {
      local_10 = *(undefined4 **)(*(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x38) * 8);
      LOCK();
      local_10[0xc] = local_10[0xc] + 1;
      UNLOCK();
      iVar9 = *(int *)((int)this + uVar13 * 4 + 0xdcf8);
      puVar12 = local_10;
      if (*(int *)(iVar9 + 0x1c) == 1) {
        pbVar5 = (byte *)(iVar9 + 0x20 + iVar7);
        bVar11 = *pbVar5;
        *pbVar5 = *pbVar5 & ~('\x01' << (uVar4 & 7));
        bVar6 = (**(code **)(local_10[0xe] + 8))(uVar13);
        *(uint *)((int)this + 0xddbc) =
             *(uint *)((int)this + 0xddbc) |
             (uint)(bVar6 | (bVar11 >> (uVar4 & 7) & 1) != 0) << ((byte)uVar4 & 0x1f);
        puVar12 = local_10;
        iVar10 = iVar8;
      }
    }
    pbVar5 = (byte *)((int)this + iVar7 + 0xddbc);
    bVar11 = *pbVar5;
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar4 & 7));
    iVar9 = iVar10;
    if ((bVar11 >> (uVar4 & 7) & 1) != 0) {
      iVar9 = iVar10 + 1;
      local_dc[iVar10 * 3] = (int)puVar12;
      local_dc[iVar10 * 3 + 1] = *(int *)((int)this + uVar13 * 4 + 0xdd3c);
      local_dc[iVar10 * 3 + 2] = *(int *)((int)this + uVar13 * 4 + 0xdd7c);
      *(byte *)((int)&local_8 + iVar7) = *(byte *)((int)&local_8 + iVar7) | '\x01' << (uVar4 & 7);
      param_1 = iVar9;
    }
    uVar4 = 0;
    bVar14 = local_c != 0;
    iVar8 = param_1;
    iVar2 = local_8;
    if (bVar14) {
      for (; (local_c >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
      }
    }
  }
  bVar11 = 0;
  if (param_2 != '\0') {
    iVar9 = *(int *)((int)this + 0xdd38);
    iVar7 = 0;
    bVar11 = *(byte *)((int)this + 0xddd0);
    if (iVar9 != 0) {
      iVar7 = *(int *)(*(int *)(iVar9 + 0x28) + *(int *)(iVar9 + 0x38) * 8);
      LOCK();
      *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
      UNLOCK();
      if (*(int *)(*(int *)((int)this + 0xdd38) + 0x1c) == 1) {
        puVar1 = (uint *)(*(int *)((int)this + 0xdd38) + 0x20);
        uVar4 = *puVar1;
        *puVar1 = *puVar1 & 0xfffffffe;
        bVar6 = (**(code **)(*(int *)(iVar7 + 0x38) + 8))(0);
        bVar11 = bVar11 | bVar6 | (uVar4 & 1) != 0;
      }
    }
    if (bVar11 != 0) {
      param_1 = iVar8 + 1;
      *(undefined1 *)((int)this + 0xddd0) = 0;
      local_dc[iVar8 * 3] = iVar7;
      local_dc[iVar8 * 3 + 1] = *(int *)((int)this + 0xddc0);
    }
  }
  if ((iVar2 == 0) && (bVar11 == 0)) {
    return;
  }
  iVar9 = *(int *)((int)this + 0xd9b8);
  this_00 = (int *)(iVar9 + 0x11c0);
  FUN_100acba0(this_00);
  if (*(char *)(iVar9 + 0x1328) != '\0') {
    iVar8 = param_1 * 0xc + 0x10;
    local_10 = (undefined4 *)FUN_100acaa0(this_00,iVar8);
    if (local_10 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar9 + 0x1200) = *(int *)(iVar9 + 0x1200) + 1;
      UNLOCK();
      local_10[1] = iVar8;
      local_10[3] = this;
      local_10[4] = local_8;
      puVar12 = (undefined4 *)((int)local_10 + 0x1bU & 0xfffffffc);
      *(byte *)(local_10 + 5) = bVar11;
      local_10[2] = puVar12;
      FUN_100aee10(puVar12,local_dc,param_1 * 0xc);
      puVar12[param_1 * 3] = 0;
      *local_10 = FUN_1003e483;
      this_00[*(int *)(iVar9 + 0x1324) * 5 + 0x2a] = (int)(puVar12 + param_1 * 3);
      if (*(char *)(iVar9 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar9 + 0x1260));
        return;
      }
      goto LAB_1003e476;
    }
    FUN_1002f74e(this_00);
  }
  piVar3 = *(int **)(iVar9 + 0x1310);
  *piVar3 = (int)local_dc;
  piVar3[1] = (int)this;
  piVar3[2] = local_8;
  *(byte *)(piVar3 + 3) = bVar11;
  FUN_1003e483(piVar3);
LAB_1003e476:
  *this_00 = 0;
  return;
}

