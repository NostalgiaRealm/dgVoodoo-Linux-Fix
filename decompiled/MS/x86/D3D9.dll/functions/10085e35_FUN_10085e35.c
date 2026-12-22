/*
 * FUN_10085e35 at 10085e35
 * byte __fastcall FUN_10085e35(void * param_1)
 * Address ranges: 10085e35-100860d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_10085e35(void *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  void *this;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int extraout_EDX;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  char cVar13;
  int iVar14;
  int local_74 [4];
  int local_64;
  undefined4 local_60 [7];
  undefined4 local_44 [16];
  
  cVar1 = FUN_1003a029(*(int *)((int)param_1 + 0x34));
  if (cVar1 == '\0') {
    iVar3 = FUN_1007839f((int)param_1);
    if ((char)iVar3 != '\0') {
LAB_10085f62:
      if (((*(float *)((int)param_1 + 0x1b4) == 1.0) && (*(float *)((int)param_1 + 0x1b8) == 1.0))
         && (*(int *)((int)param_1 + 0x138) == 1)) {
        bVar2 = 0;
        goto LAB_10085e64;
      }
    }
  }
  else if (*(uint *)(*(int *)((int)param_1 + 0xe0) + 0x1cf14) <=
           *(uint *)(&DAT_100d3250 + *(int *)((int)param_1 + 0x1c) * 4)) goto LAB_10085f62;
  bVar2 = 1;
LAB_10085e64:
  *(byte *)((int)param_1 + 0x1be) = bVar2;
  bVar2 = bVar2 ^ 1;
  if (bVar2 == 0) {
    FUN_10082301((void *)((int)param_1 + 0xf0),*(int *)((int)param_1 + 0x20),
                 *(int *)((int)param_1 + 0x24));
    FUN_10081774(local_44,*(int *)((int)param_1 + 0x40),*(int *)((int)param_1 + 0x10));
    cVar1 = FUN_1003a029(*(int *)((int)param_1 + 0x34));
    if (cVar1 == '\0') {
      FUN_1008f97b(param_1,local_74);
      if (*(char *)((int)param_1 + 0x1bc) != '\0') {
        iVar3 = *(int *)((int)param_1 + 0xe0);
        bVar12 = *(int *)((int)param_1 + 0x1c) != 0x15;
        iVar7 = 0x54;
        if (bVar12) {
          iVar7 = 0x44;
        }
        local_74[3] = *(int *)(iVar7 + iVar3);
        iVar7 = 0x50;
        if (bVar12) {
          iVar7 = 0x40;
        }
        local_74[1] = *(int *)(iVar7 + iVar3);
        iVar7 = 0x4c;
        if (bVar12) {
          iVar7 = 0x3c;
        }
        local_74[0] = *(int *)(iVar7 + iVar3);
      }
      uVar6 = *(uint *)((int)param_1 + 0x28);
      if (uVar6 == 0) {
        uVar6 = *(uint *)((int)param_1 + 0x20);
      }
      if ((1 < uVar6) || (1 < *(uint *)((int)param_1 + 0x24))) {
        *(undefined4 *)((int)param_1 + 0x138) = 1;
      }
      cVar1 = FUN_10081e60(local_44,*(uint *)((int)param_1 + 0x130),*(uint *)((int)param_1 + 0x134),
                           uVar6,*(uint *)((int)param_1 + 0x24),*(int *)((int)param_1 + 0x138),
                           local_74[0],local_74[1],0,
                           *(undefined4 *)(&DAT_100d3158 + *(int *)((int)param_1 + 0x1c) * 4),0,
                           local_74[3],0,'\x01','\x01',0,0);
      if (cVar1 == '\0') {
        return 0;
      }
      puVar11 = (undefined4 *)((int)param_1 + 0x48);
      FUN_100859aa(param_1,(int)puVar11,(int)local_44);
      if (*(int *)((int)param_1 + 0x1c) == 0) {
        puVar8 = (undefined4 *)((int)param_1 + 0x48);
        puVar10 = (undefined4 *)((int)param_1 + 0x13c);
        for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        FUN_100860d6(param_1);
      }
      else {
        FUN_10082301(puVar11,*(uint *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x24));
      }
      puVar8 = local_44;
      for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar11 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
      }
      *(uint *)((int)param_1 + 0x2c) = uVar6;
    }
    else {
      this = (void *)FUN_10085977((int)param_1);
      piVar4 = FUN_1008f469(this,local_60);
      iVar3 = *(int *)((int)param_1 + 0x1c);
      piVar9 = local_74;
      for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar9 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar9 = piVar9 + 1;
      }
      iVar14 = 1;
      bVar2 = 0;
      cVar13 = '\x01';
      cVar1 = '\x01';
      iVar7 = 0;
      uVar5 = FUN_1008277d(iVar3);
      cVar1 = FUN_10081e60(local_44,*(uint *)((int)param_1 + 0x130),*(uint *)((int)param_1 + 0x134),
                           *(uint *)((int)param_1 + 0x20),*(uint *)((int)param_1 + 0x24),
                           *(int *)((int)param_1 + 0x138),local_74[0],local_74[1],local_74[2],
                           *(undefined4 *)(&DAT_100d3158 + extraout_EDX * 4),uVar5,iVar7,local_64,
                           cVar1,cVar13,bVar2,iVar14);
      if (cVar1 == '\0') {
        return 0;
      }
      puVar11 = (undefined4 *)((int)param_1 + 0x48);
      FUN_100859aa(param_1,(int)puVar11,(int)local_44);
      FUN_10082301(puVar11,*(int *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x24));
      puVar8 = local_44;
      for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar11 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
      }
    }
    bVar2 = 1;
  }
  return bVar2;
}

