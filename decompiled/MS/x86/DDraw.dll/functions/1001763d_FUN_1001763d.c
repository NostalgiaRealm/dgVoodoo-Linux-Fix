/*
 * FUN_1001763d at 1001763d
 * char __thiscall FUN_1001763d(void * this, char param_1, char param_2)
 * Address ranges: 1001763d-10017855
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1001763d(void *this,char param_1,char param_2)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar7;
  int iVar8;
  uint local_48;
  uint local_40;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_20 [4];
  uint local_10;
  undefined4 local_c;
  
  local_48 = 1;
  cVar3 = '\x01';
  if (*(int *)((int)this + 0x54) == 0) {
    if (param_2 != '\0') {
      FUN_10060530(*(int *)((int)this + 0x44) + 0x11c0);
    }
    FUN_10021cea(this,&local_34);
    uVar6 = 5;
    if (*(int *)((int)this + 0x34) == 0) {
      uVar6 = 7;
    }
    if (((uVar6 < *(uint *)(&DAT_10062820 + *(int *)((int)this + 0x1c) * 4)) ||
        (*(int *)((int)this + 0x28) != 0)) || (*(int *)((int)this + 0x24) == 1)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    uVar1 = *(undefined4 *)(&DAT_10062740 + *(int *)((int)this + 0x1c) * 4);
    cVar3 = FUN_10014eb2((void *)((int)this + 0x48),*(uint *)((int)this + 0x14),
                         *(uint *)((int)this + 0x18),*(uint *)((int)this + 0x2c),
                         *(uint *)((int)this + 0x24),1,local_34,local_30,local_2c,uVar1,0,local_28,0
                         ,(byte)(*(uint *)((int)this + 0x30) >> 1) & 1,'\x01',0,0);
    if (cVar3 != '\0') {
      uVar6 = extraout_ECX;
      if (*(int *)((int)this + 0xc) != 0) {
        uVar6 = *(uint *)(*(int *)((int)this + 0x44) + 0x1344);
        if (param_2 != '\0') {
          bVar4 = FUN_1005077f(*(void **)(*(int *)((int)this + 0x40) + 0x176c0),
                               *(uint *)((int)this + 0x54));
          uVar6 = *(uint *)((int)this + 0x44);
          if (!bVar4) {
            FUN_10060530(uVar6 + 0x11c0);
            uVar6 = extraout_ECX_00;
          }
        }
        for (uVar5 = 0; uVar5 < *(uint *)((int)this + 0x24); uVar5 = uVar5 + 1) {
          uVar7 = *(uint *)((int)this + 0x20);
          uVar6 = 0;
          local_40 = 0;
          if (uVar7 != 0) {
            do {
              local_c = 1;
              local_20[0] = 0;
              local_20[1] = 0;
              local_20[2] = 0;
              local_20[3] = *(uint *)((int)this + 0x14) >> ((byte)local_40 & 0x1f);
              if (local_20[3] == 0) {
                local_20[3] = local_48;
              }
              local_10 = *(uint *)((int)this + 0x18) >> ((byte)local_40 & 0x1f);
              if (local_10 == 0) {
                local_10 = local_48;
              }
              iVar8 = uVar7 * uVar5 + local_40;
              FUN_10054ed2(*(int **)((int)this + 0x54),*(int *)((int)this + 0x2c) * uVar5 + local_40
                           ,(void *)(*(int *)((int)this + 0x44) + 0x1470),local_20,
                           *(uint **)(*(int *)((int)this + 0xc) + iVar8 * 8),
                           *(uint *)(*(int *)((int)this + 0xc) + 4 + iVar8 * 8),0);
              uVar7 = *(uint *)((int)this + 0x20);
              uVar6 = local_40 + 1;
              local_40 = uVar6;
            } while (uVar6 < uVar7);
          }
        }
      }
      if ((param_1 != '\0') && (bVar2)) {
        uVar6 = FUN_100151dd((void *)((int)this + 0xf0),*(int **)((int)this + 0x54),local_30,uVar6,
                             uVar1,uVar6,0,1);
        cVar3 = (char)uVar6;
        FUN_10015cce(this);
        if (cVar3 == '\0') {
          FUN_1001533c((void *)((int)this + 0x48),1,1);
        }
      }
    }
  }
  return cVar3;
}

