/*
 * FUN_10033ce0 at 10033ce0
 * undefined4 __thiscall FUN_10033ce0(void * this, int param_1)
 * Address ranges: 10033ce0-10034033
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10033ce0(void *this,int param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined3 extraout_var;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined1 uVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  uint local_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint local_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint local_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  byte local_a;
  byte local_9;
  
  local_14 = (1 << ((byte)*(undefined4 *)((int)this + 0xde38) & 0x1f)) - 1U &
             *(uint *)((int)this + 0xd974);
  uVar5 = 0;
  if (local_14 != 0) {
    for (; (local_14 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
    }
  }
  if (local_14 == 0) {
    cVar4 = *(char *)((int)this + 0xde61);
  }
  else {
    do {
      uVar13 = uVar5 & 0xff;
      pbVar3 = (byte *)((int)&local_14 + ((int)uVar5 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar5 & 7));
      uVar9 = (uint)*(byte *)((int)this + uVar13 * 8 + 0x3d3);
      uVar2 = *(uint *)((int)this + uVar13 * 8 + 0x3d4);
      if (uVar2 < uVar9) {
        fVar15 = (float)uVar9;
      }
      else {
        fVar15 = (float)((double)(int)uVar2 + (double)(&DAT_100b7190)[-((int)uVar2 >> 0x1f)]);
      }
      iVar11 = uVar13 * 0x34;
      *(float *)((int)this + iVar11 + 0xbc) = fVar15;
      bVar1 = *(byte *)((int)this + uVar13 * 8 + 0x3d0);
      local_9 = *(byte *)((int)this + uVar13 * 8 + 0x3d1);
      local_a = *(byte *)((int)this + uVar13 * 8 + 0x3d2);
      if (bVar1 != 2) {
        fVar15 = 3.4028235e+38;
      }
      *(float *)(iVar11 + 0xc0 + (int)this) = fVar15;
      local_10 = 0;
      if (bVar1 != 2) {
        local_10 = (uint)bVar1;
      }
      if ((local_9 == 2) || (local_a == 2)) {
        *(undefined4 *)((int)this + iVar11 + 0x260) = *(undefined4 *)(iVar11 + 0xc0 + (int)this);
        puVar10 = (uint *)((int)this + iVar11 + 0x90);
        *(undefined4 *)((int)this + iVar11 + 0x90) = 0x55;
        if ((local_9 != 2) && (local_a != 2)) goto LAB_10033e27;
        uVar6 = 0xd5;
      }
      else {
        puVar10 = (uint *)((int)this + iVar11 + 0x90);
        *(undefined4 *)((int)this + iVar11 + 0x90) =
             *(undefined4 *)
              (&DAT_100b0e10 + (((uint)local_a * 2 | (uint)local_9) * 2 | local_10) * 4);
        *(undefined4 *)((int)this + iVar11 + 0x260) = *(undefined4 *)(iVar11 + 0xc0 + (int)this);
LAB_10033e27:
        local_18 = (uint)local_9;
        uVar6 = *(undefined4 *)(&DAT_100b0df0 + (((uint)local_a * 2 | local_18) * 2 | local_10) * 4)
        ;
      }
      local_18 = (uint)local_9;
      *(undefined4 *)((int)this + iVar11 + 0x230) = uVar6;
      cVar4 = *(char *)((int)this + uVar13 * 4 + 0x5860);
      if ((cVar4 == '\x05') || (cVar4 == '\x06')) {
        puVar10 = (uint *)((int)this + iVar11 + 0x230);
      }
      local_6c = *puVar10;
      uStack_68 = puVar10[1];
      uStack_64 = puVar10[2];
      uStack_60 = puVar10[3];
      local_3c = puVar10[0xc];
      local_5c = puVar10[4];
      uStack_58 = puVar10[5];
      uStack_54 = puVar10[6];
      uStack_50 = puVar10[7];
      local_4c = puVar10[8];
      uStack_48 = puVar10[9];
      uStack_44 = puVar10[10];
      uStack_40 = puVar10[0xb];
      local_10 = FUN_1009cb28((void *)(*(int *)((int)this + 0xd9b8) + 0x16b4),&local_6c);
      uVar2 = *(uint *)((int)this + uVar13 * 4 + 0xdb48);
      if (uVar2 != local_10) {
        if (uVar2 != 0xffffffff) {
          uVar9 = FUN_10007d85((void *)(*(int *)((int)this + 0xd9b8) + 0x16b4),uVar2,0);
          if (uVar9 != *(uint *)(*(int *)((int)this + 0xd9b8) + 0x16bc)) {
            iVar11 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x16b8);
            iVar7 = uVar9 * 0x10;
            if (((*(uint *)(iVar7 + iVar11) == uVar2) && (*(int *)(iVar7 + 4 + iVar11) == 0)) &&
               (piVar8 = (int *)(iVar7 + 0xc + iVar11), piVar8 != (int *)0x0)) {
              *(undefined1 *)(*piVar8 + 0x20) = 0;
            }
          }
        }
        *(uint *)((int)this + uVar13 * 4 + 0xdb48) = local_10;
      }
      iVar11 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1624);
      piVar8 = *(int **)(*(int *)(iVar11 + 0x34) + (local_10 >> 0x10) * 8);
      (**(code **)(*piVar8 + 0x24))(piVar8,&local_1c);
      local_1c = local_1c + (local_10 & 0xffff) * *(int *)(iVar11 + 0x18);
      *(int *)((int)this + uVar13 * 4 + 0xdbac) = local_1c;
      pbVar3 = (byte *)((int)this + ((int)uVar13 >> 3) + 0xd974);
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar5 & 7));
      uVar5 = 0;
      if (local_14 != 0) {
        for (; (local_14 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      *(undefined1 *)((int)this + 0xde61) = 1;
    } while (local_14 != 0);
    cVar4 = '\x01';
  }
  uVar12 = 1;
  iVar11 = *(int *)((int)this + 0xdde8);
  if (iVar11 == 0) {
    iVar11 = *(int *)((int)this + 0xde10);
  }
  if ((cVar4 != '\0') || ((char)param_1 != '\0')) {
    iVar7 = *(int *)((int)this + 0xde38) + iVar11;
    if (iVar7 != 0) {
      iVar11 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
      cVar4 = FUN_100a097b(*(void **)((int)this + 0xd9cc),iVar7,
                           *(uint *)(*(int *)(*(int *)((int)this + 0xd9b8) + 0x1340) + 0xc),
                           *(uint *)(iVar11 + 0x938),*(uint *)(iVar11 + 0x93c),&local_38);
      iVar11 = CONCAT31(extraout_var,cVar4);
      if (cVar4 == '\0') {
        uVar12 = 0;
      }
      else {
        param_1 = *(int *)((int)this + 0xde38);
        if (param_1 != 0) {
          (**(code **)(*(int *)**(undefined4 **)((int)this + 0xd9bc) + 0x5c))
                    ((int *)**(undefined4 **)((int)this + 0xd9bc),1,local_30,&param_1,param_1,
                     (int)this + 0xdbac,&DAT_100b36e8,1);
          *(int *)((int)this + 0xdb28) = local_38;
          *(undefined4 *)((int)this + 0xdb2c) = local_34;
          iVar11 = local_38;
        }
        bVar14 = local_2c != *(int *)((int)this + 0xdc8c);
        *(int *)((int)this + 0xdc8c) = local_2c;
        iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),bVar14);
        *(undefined1 *)((int)this + 0xde5a) = 1;
        *(byte *)((int)this + 0xde62) = *(byte *)((int)this + 0xde62) | bVar14;
      }
      *(undefined1 *)((int)this + 0xde63) = 1;
    }
    *(undefined1 *)((int)this + 0xde61) = 0;
  }
  return CONCAT31((int3)((uint)iVar11 >> 8),uVar12);
}

