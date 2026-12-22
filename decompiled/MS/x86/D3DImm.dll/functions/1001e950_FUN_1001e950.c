/*
 * FUN_1001e950 at 1001e950
 * undefined1 __thiscall FUN_1001e950(void * this, int param_1)
 * Address ranges: 1001e950-1001ec06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_1001e950(void *this,int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  byte bVar12;
  uint uVar13;
  undefined1 uVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  uint local_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  int local_18;
  uint local_14;
  uint local_10;
  byte local_9;
  
  local_14 = (1 << ((byte)*(undefined4 *)((int)this + 0x21b0) & 0x1f)) - 1U &
             *(uint *)((int)this + 0x1d34);
  uVar8 = 0;
  if (local_14 != 0) {
    for (; (local_14 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
    }
  }
  if (local_14 == 0) {
    cVar7 = *(char *)((int)this + 0x21d7);
  }
  else {
    do {
      uVar15 = uVar8 & 0xff;
      pbVar6 = (byte *)((int)&local_14 + ((int)uVar8 >> 3));
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar8 & 7));
      uVar13 = (uint)*(byte *)((int)this + uVar15 * 8 + 0x223);
      uVar5 = *(uint *)((int)this + uVar15 * 8 + 0x224);
      if (uVar5 < uVar13) {
        fVar17 = (float)uVar13;
      }
      else {
        fVar17 = (float)((double)(int)uVar5 + (double)(&DAT_100611e0)[-((int)uVar5 >> 0x1f)]);
      }
      iVar16 = uVar15 * 0x34;
      *(float *)((int)this + iVar16 + 0xac) = fVar17;
      local_9 = *(byte *)((int)this + uVar15 * 8 + 0x220);
      bVar3 = *(byte *)((int)this + uVar15 * 8 + 0x221);
      bVar4 = *(byte *)((int)this + uVar15 * 8 + 0x222);
      if (local_9 != 2) {
        fVar17 = 3.4028235e+38;
      }
      *(float *)((int)this + iVar16 + 0xb0) = fVar17;
      if ((bVar3 == 2) || (bVar4 == 2)) {
        uVar9 = 0x55;
      }
      else {
        bVar12 = 0;
        if (local_9 != 2) {
          bVar12 = local_9;
        }
        uVar9 = *(undefined4 *)
                 (&DAT_1005eaa8 + (((uint)bVar4 * 2 | (uint)bVar3) * 2 | (uint)bVar12) * 4);
      }
      *(undefined4 *)((int)this + iVar16 + 0x80) = uVar9;
      puVar1 = (uint *)(iVar16 + 0x80 + (int)this);
      local_64 = *puVar1;
      uStack_60 = puVar1[1];
      uStack_5c = puVar1[2];
      uStack_58 = puVar1[3];
      local_34 = *(undefined4 *)(iVar16 + 0xb0 + (int)this);
      puVar2 = (undefined4 *)(iVar16 + 0x90 + (int)this);
      local_54 = *puVar2;
      uStack_50 = puVar2[1];
      uStack_4c = puVar2[2];
      uStack_48 = puVar2[3];
      puVar2 = (undefined4 *)(iVar16 + 0xa0 + (int)this);
      local_44 = *puVar2;
      uStack_40 = puVar2[1];
      uStack_3c = puVar2[2];
      uStack_38 = puVar2[3];
      local_10 = FUN_10053aef((void *)(*(int *)((int)this + 0x1d54) + 0x16b4),&local_64);
      uVar5 = *(uint *)((int)this + uVar15 * 4 + 0x1ed0);
      if (uVar5 != local_10) {
        if (uVar5 != 0xffffffff) {
          uVar13 = FUN_1002783a((void *)(*(int *)((int)this + 0x1d54) + 0x16b4),uVar5,0);
          if (uVar13 != *(uint *)(*(int *)((int)this + 0x1d54) + 0x16bc)) {
            iVar16 = *(int *)(*(int *)((int)this + 0x1d54) + 0x16b8);
            iVar10 = uVar13 * 0x10;
            if (((*(uint *)(iVar10 + iVar16) == uVar5) && (*(int *)(iVar10 + 4 + iVar16) == 0)) &&
               (piVar11 = (int *)(iVar10 + 0xc + iVar16), piVar11 != (int *)0x0)) {
              *(undefined1 *)(*piVar11 + 0x20) = 0;
            }
          }
        }
        *(uint *)((int)this + uVar15 * 4 + 0x1ed0) = local_10;
      }
      iVar16 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1624);
      piVar11 = *(int **)(*(int *)(iVar16 + 0x34) + (local_10 >> 0x10) * 8);
      (**(code **)(*piVar11 + 0x24))(piVar11,&local_18);
      local_18 = local_18 + (local_10 & 0xffff) * *(int *)(iVar16 + 0x18);
      *(int *)((int)this + uVar15 * 4 + 0x1f34) = local_18;
      pbVar6 = (byte *)((int)this + ((int)uVar15 >> 3) + 0x1d34);
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar8 & 7));
      uVar8 = 0;
      if (local_14 != 0) {
        for (; (local_14 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
      *(undefined1 *)((int)this + 0x21d7) = 1;
    } while (local_14 != 0);
    cVar7 = '\x01';
  }
  uVar14 = 1;
  iVar16 = *(int *)((int)this + 0x2160);
  if (iVar16 == 0) {
    iVar16 = *(int *)((int)this + 0x2188);
  }
  if ((cVar7 != '\0') || ((char)param_1 != '\0')) {
    iVar16 = *(int *)((int)this + 0x21b0) + iVar16;
    if (iVar16 != 0) {
      iVar10 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
      cVar7 = FUN_100550e3(*(void **)((int)this + 0x1d68),iVar16,
                           *(uint *)(*(int *)(*(int *)((int)this + 0x1d54) + 0x1340) + 0xc),
                           *(uint *)(iVar10 + 0x938),*(uint *)(iVar10 + 0x93c),&local_30);
      if (cVar7 == '\0') {
        uVar14 = 0;
      }
      else {
        param_1 = *(int *)((int)this + 0x21b0);
        if (param_1 != 0) {
          (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1d58) + 0x5c))
                    ((int *)**(undefined4 **)((int)this + 0x1d58),1,local_28,&param_1,param_1,
                     (int)this + 0x1f34,&DAT_1005fc00,1);
          *(int *)((int)this + 0x1eb8) = local_30;
          *(undefined4 *)((int)this + 0x1ebc) = local_2c;
        }
        *(undefined4 *)((int)this + 0x2018) = local_24;
        *(undefined1 *)((int)this + 0x21d2) = 1;
      }
      *(undefined1 *)((int)this + 0x21d9) = 1;
    }
    *(undefined1 *)((int)this + 0x21d7) = 0;
  }
  return uVar14;
}

