/*
 * FUN_1003e9e0 at 1003e9e0
 * undefined4 __thiscall FUN_1003e9e0(void * this, uint param_1)
 * Address ranges: 1003e9e0-1003ef5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003e9e0(void *this,uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined3 extraout_var;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  float fVar16;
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
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  byte local_b;
  undefined1 local_a;
  byte local_9;
  
  local_a = 1;
  local_14 = (1 << ((byte)*(undefined4 *)((int)this + 0xfd78) & 0x1f)) - 1U &
             *(uint *)((int)this + 0xf664);
  uVar10 = 0;
  if (local_14 != 0) {
    for (; (local_14 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
    }
  }
  if (local_14 == 0) {
    uVar10 = CONCAT31((int3)(uVar10 >> 8),*(undefined1 *)((int)this + 0xfda1));
  }
  else {
    do {
      uVar14 = uVar10 & 0xff;
      pbVar5 = (byte *)((int)&local_14 + ((int)uVar10 >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar10 & 7));
      uVar11 = (uint)*(byte *)((int)this + uVar14 * 8 + 0x713);
      uVar4 = *(uint *)((int)this + uVar14 * 8 + 0x714);
      if (uVar4 < uVar11) {
        fVar16 = (float)uVar11;
      }
      else {
        fVar16 = (float)((double)(int)uVar4 + (double)(&DAT_100dac40)[-((int)uVar4 >> 0x1f)]);
      }
      iVar13 = uVar14 * 0x34;
      *(float *)((int)this + iVar13 + 0xbc) = fVar16;
      bVar1 = *(byte *)((int)this + uVar14 * 8 + 0x710);
      local_9 = *(byte *)((int)this + uVar14 * 8 + 0x711);
      local_b = *(byte *)((int)this + uVar14 * 8 + 0x712);
      if (bVar1 != 2) {
        fVar16 = 3.4028235e+38;
      }
      *(float *)(iVar13 + 0xc0 + (int)this) = fVar16;
      local_10 = 0;
      if (bVar1 != 2) {
        local_10 = (uint)bVar1;
      }
      if ((local_9 == 2) || (local_b == 2)) {
        *(undefined4 *)((int)this + iVar13 + 0x400) = *(undefined4 *)(iVar13 + 0xc0 + (int)this);
        puVar12 = (uint *)((int)this + iVar13 + 0x90);
        *(undefined4 *)((int)this + iVar13 + 0x90) = 0x55;
        if ((local_9 != 2) && (local_b != 2)) goto LAB_1003eb2b;
        uVar9 = 0xd5;
      }
      else {
        puVar12 = (uint *)((int)this + iVar13 + 0x90);
        *(undefined4 *)((int)this + iVar13 + 0x90) =
             *(undefined4 *)
              (&DAT_100d2ef0 + (((uint)local_b * 2 | (uint)local_9) * 2 | local_10) * 4);
        *(undefined4 *)((int)this + iVar13 + 0x400) = *(undefined4 *)(iVar13 + 0xc0 + (int)this);
LAB_1003eb2b:
        local_18 = (uint)local_9;
        uVar9 = *(undefined4 *)(&DAT_100d2ed0 + (((uint)local_b * 2 | local_18) * 2 | local_10) * 4)
        ;
      }
      local_18 = (uint)local_9;
      *(undefined4 *)((int)this + iVar13 + 0x3d0) = uVar9;
      cVar6 = *(char *)((int)this + uVar14 * 4 + 30000);
      if ((cVar6 == '\x05') || (cVar6 == '\x06')) {
        puVar12 = (uint *)((int)this + iVar13 + 0x3d0);
      }
      local_6c = *puVar12;
      uStack_68 = puVar12[1];
      uStack_64 = puVar12[2];
      uStack_60 = puVar12[3];
      local_3c = puVar12[0xc];
      local_5c = puVar12[4];
      uStack_58 = puVar12[5];
      uStack_54 = puVar12[6];
      uStack_50 = puVar12[7];
      local_4c = puVar12[8];
      uStack_48 = puVar12[9];
      uStack_44 = puVar12[10];
      uStack_40 = puVar12[0xb];
      local_10 = FUN_100bef70((void *)(*(int *)((int)this + 0xf6b8) + 0x16b4),&local_6c);
      uVar4 = *(uint *)((int)this + uVar14 * 4 + 0xf900);
      if (uVar4 != local_10) {
        if (uVar4 != 0xffffffff) {
          uVar11 = FUN_10008918((void *)(*(int *)((int)this + 0xf6b8) + 0x16b4),uVar4,0);
          if (uVar11 != *(uint *)(*(int *)((int)this + 0xf6b8) + 0x16bc)) {
            iVar13 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x16b8);
            iVar7 = uVar11 * 0x10;
            if (((*(uint *)(iVar7 + iVar13) == uVar4) && (*(int *)(iVar7 + 4 + iVar13) == 0)) &&
               (piVar8 = (int *)(iVar7 + 0xc + iVar13), piVar8 != (int *)0x0)) {
              *(undefined1 *)(*piVar8 + 0x20) = 0;
            }
          }
        }
        *(uint *)((int)this + uVar14 * 4 + 0xf900) = local_10;
      }
      iVar13 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1624);
      piVar8 = *(int **)(*(int *)(iVar13 + 0x34) + (local_10 >> 0x10) * 8);
      (**(code **)(*piVar8 + 0x24))(piVar8,&local_1c);
      local_1c = local_1c + (local_10 & 0xffff) * *(int *)(iVar13 + 0x18);
      *(int *)((int)this + uVar14 * 4 + 0xf9a4) = local_1c;
      pbVar5 = (byte *)((int)this + ((int)uVar14 >> 3) + 0xf664);
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar10 & 7));
      uVar10 = 0;
      if (local_14 != 0) {
        for (; (local_14 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
        }
      }
      *(undefined1 *)((int)this + 0xfda1) = 1;
    } while (local_14 != 0);
    uVar10 = CONCAT31((int3)(uVar10 >> 8),1);
  }
  local_18 = *(uint *)((int)this + 0xfd28);
  if (local_18 == 0) {
    local_18 = *(uint *)((int)this + 0xfd50);
  }
  local_14 = (1 << ((byte)local_18 & 0x1f)) - 1U & *(uint *)((int)this + 0xf69c);
  uVar4 = 0;
  if (local_14 != 0) {
    for (; (local_14 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
    }
  }
  if (local_14 == 0) {
    if (((char)uVar10 == '\0') && ((char)param_1 == '\0')) goto LAB_1003ef54;
  }
  else {
    pbVar5 = (byte *)((int)&local_14 + ((int)uVar4 >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar4 & 7));
    uVar10 = uVar4;
    while( true ) {
      uVar14 = uVar10 & 0xff;
      uVar11 = (uint)*(byte *)((int)this + uVar14 * 8 + 0x7fb);
      uVar4 = *(uint *)((int)this + uVar14 * 8 + 0x7fc);
      if (uVar4 < uVar11) {
        fVar16 = (float)uVar11;
      }
      else {
        fVar16 = (float)((double)(int)uVar4 + (double)(&DAT_100dac40)[-((int)uVar4 >> 0x1f)]);
      }
      iVar13 = uVar14 * 0x34;
      *(float *)((int)this + iVar13 + 0x84c) = fVar16;
      bVar1 = *(byte *)((int)this + uVar14 * 8 + 0x7f8);
      bVar2 = *(byte *)((int)this + uVar14 * 8 + 0x7f9);
      param_1 = CONCAT13(bVar1,(undefined3)param_1);
      bVar3 = *(byte *)((int)this + uVar14 * 8 + 0x7fa);
      *(undefined4 *)((int)this + iVar13 + 0x850) = 0x7f7fffff;
      if ((bVar2 == 2) || (bVar3 == 2)) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)
                 (&DAT_100d2ef0 + (((uint)bVar3 * 2 | (uint)bVar2) * 2 | (uint)bVar1) * 4);
      }
      *(undefined4 *)((int)this + iVar13 + 0x820) = uVar9;
      puVar12 = (uint *)(iVar13 + 0x820 + (int)this);
      local_6c = *puVar12;
      uStack_68 = puVar12[1];
      uStack_64 = puVar12[2];
      uStack_60 = puVar12[3];
      local_3c = *(uint *)(iVar13 + 0x850 + (int)this);
      puVar12 = (uint *)(iVar13 + 0x830 + (int)this);
      local_5c = *puVar12;
      uStack_58 = puVar12[1];
      uStack_54 = puVar12[2];
      uStack_50 = puVar12[3];
      puVar12 = (uint *)(iVar13 + 0x840 + (int)this);
      local_4c = *puVar12;
      uStack_48 = puVar12[1];
      uStack_44 = puVar12[2];
      uStack_40 = puVar12[3];
      param_1 = FUN_100bef70((void *)(*(int *)((int)this + 0xf6b8) + 0x16b4),&local_6c);
      uVar4 = *(uint *)((int)this + uVar14 * 4 + 0xf9f4);
      if (uVar4 != param_1) {
        if (uVar4 != 0xffffffff) {
          uVar11 = FUN_10008918((void *)(*(int *)((int)this + 0xf6b8) + 0x16b4),uVar4,0);
          if (uVar11 != *(uint *)(*(int *)((int)this + 0xf6b8) + 0x16bc)) {
            iVar13 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x16b8);
            iVar7 = uVar11 * 0x10;
            if (((*(uint *)(iVar7 + iVar13) == uVar4) && (*(int *)(iVar7 + 4 + iVar13) == 0)) &&
               (piVar8 = (int *)(iVar7 + 0xc + iVar13), piVar8 != (int *)0x0)) {
              *(undefined1 *)(*piVar8 + 0x20) = 0;
            }
          }
        }
        *(uint *)((int)this + uVar14 * 4 + 0xf9f4) = param_1;
      }
      iVar13 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1624);
      piVar8 = *(int **)(*(int *)(iVar13 + 0x34) + (param_1 >> 0x10) * 8);
      (**(code **)(*piVar8 + 0x24))(piVar8,&local_1c);
      local_1c = local_1c + (param_1 & 0xffff) * *(int *)(iVar13 + 0x18);
      *(int *)((int)this + uVar14 * 4 + 0xfa1c) = local_1c;
      pbVar5 = (byte *)((int)this + ((int)uVar14 >> 3) + 0xf69c);
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar10 & 7));
      uVar10 = 0;
      if (local_14 != 0) {
        for (; (local_14 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
        }
      }
      *(undefined1 *)((int)this + 0xfda1) = 1;
      if (local_14 == 0) break;
      pbVar5 = (byte *)((int)&local_14 + ((int)uVar10 >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar10 & 7));
    }
  }
  uVar4 = local_18;
  iVar13 = *(int *)((int)this + 0xfd78) + local_18;
  if (iVar13 != 0) {
    iVar7 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
    cVar6 = FUN_100c2c2e(*(void **)((int)this + 0xf6cc),iVar13,
                         *(uint *)(*(int *)(*(int *)((int)this + 0xf6b8) + 0x1340) + 0xc),
                         *(uint *)(iVar7 + 0x938),*(uint *)(iVar7 + 0x93c),(int *)&local_38);
    uVar10 = CONCAT31(extraout_var,cVar6);
    if (cVar6 == '\0') {
      local_a = 0;
    }
    else {
      param_1 = *(uint *)((int)this + 0xfd78);
      uVar11 = local_38;
      if (param_1 != 0) {
        uVar10 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xf6bc) + 0x5c))
                           ((int *)**(undefined4 **)((int)this + 0xf6bc),1,&local_30,&param_1,
                            param_1,(int)this + 0xf9a4,&DAT_100d6c80,1);
        *(uint *)((int)this + 0xf8c8) = local_38;
        *(int *)((int)this + 0xf8cc) = local_34;
        uVar11 = local_38;
      }
      local_38 = uVar10;
      if (uVar4 != 0) {
        uVar10 = *(int *)((int)this + 0xfd78) * local_28;
        local_38 = uVar11 + uVar10;
        local_34 = local_34 + (uint)CARRY4(uVar11,uVar10);
        local_30 = local_30 + uVar10;
        param_1 = uVar4;
        (**(code **)(*(int *)**(undefined4 **)((int)this + 0xf6bc) + 0x5c))
                  ((int *)**(undefined4 **)((int)this + 0xf6bc),1,&local_30,&param_1,uVar4,
                   (int)this + 0xfa1c,&DAT_100d6c80,1);
        *(uint *)((int)this + 0xf8e0) = local_38;
        *(int *)((int)this + 0xf8e4) = local_34;
      }
      bVar15 = local_2c != *(int *)((int)this + 0xfbc4);
      *(int *)((int)this + 0xfbc4) = local_2c;
      uVar10 = CONCAT31((int3)(local_38 >> 8),bVar15);
      *(undefined1 *)((int)this + 0xfd9a) = 1;
      *(byte *)((int)this + 0xfda2) = *(byte *)((int)this + 0xfda2) | bVar15;
    }
    *(undefined1 *)((int)this + 0xfda3) = 1;
  }
  *(undefined1 *)((int)this + 0xfda1) = 0;
LAB_1003ef54:
  return CONCAT31((int3)(uVar10 >> 8),local_a);
}

