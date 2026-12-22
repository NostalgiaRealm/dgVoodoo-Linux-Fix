/*
 * FUN_1008485f at 1008485f
 * char __thiscall FUN_1008485f(void * this, char param_1, char param_2)
 * Address ranges: 1008485f-10084a60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1008485f(void *this,char param_1,char param_2)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar6;
  uint uVar7;
  uint local_44;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_20 [4];
  uint local_10;
  undefined4 local_c;
  
  local_44 = 1;
  cVar3 = '\x01';
  if (*(int *)((int)this + 0x54) == 0) {
    if (param_2 != '\0') {
      FUN_100cfca0(*(int *)((int)this + 0x44) + 0x11c0);
    }
    FUN_1008f97b(this,&local_34);
    iVar5 = FUN_1007839f((int)this);
    if ((((char)iVar5 == '\0') &&
        ((cVar3 = FUN_10078347(extraout_ECX), cVar3 == '\0' || (*(int *)((int)this + 0x28) != 0))))
       || (*(int *)((int)this + 0x24) == 1)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    uVar1 = *(undefined4 *)(&DAT_100d3158 + *(int *)((int)this + 0x1c) * 4);
    cVar3 = FUN_10081e60((void *)((int)this + 0x48),*(uint *)((int)this + 0x14),
                         *(uint *)((int)this + 0x18),*(uint *)((int)this + 0x2c),
                         *(uint *)((int)this + 0x24),1,local_34,local_30,local_2c,uVar1,0,local_28,0
                         ,(byte)(*(uint *)((int)this + 0x30) >> 1) & 1,'\x01',0,0);
    if (cVar3 != '\0') {
      uVar6 = extraout_ECX_00;
      if (*(int *)((int)this + 0xc) != 0) {
        if (param_2 != '\0') {
          bVar4 = FUN_100c2364(*(void **)(*(int *)((int)this + 0x40) + 0x176c0),
                               *(uint *)((int)this + 0x54));
          uVar6 = *(uint *)((int)this + 0x44);
          if (!bVar4) {
            FUN_100cfca0(uVar6 + 0x11c0);
            uVar6 = extraout_ECX_01;
          }
        }
        for (uVar7 = 0; uVar7 < *(uint *)((int)this + 0x24); uVar7 = uVar7 + 1) {
          for (uVar6 = 0; uVar6 < *(uint *)((int)this + 0x20); uVar6 = uVar6 + 1) {
            local_20[3] = *(uint *)((int)this + 0x14) >> ((byte)uVar6 & 0x1f);
            local_20[0] = 0;
            if (local_20[3] == 0) {
              local_20[3] = local_44;
            }
            local_10 = *(uint *)((int)this + 0x18) >> ((byte)uVar6 & 0x1f);
            local_20[1] = 0;
            if (local_10 == 0) {
              local_10 = local_44;
            }
            local_20[2] = 0;
            local_c = 1;
            iVar5 = *(uint *)((int)this + 0x20) * uVar7 + uVar6;
            FUN_100bdc0d(*(int **)((int)this + 0x54),*(int *)((int)this + 0x2c) * uVar7 + uVar6,
                         (void *)(*(int *)((int)this + 0x44) + 0x1470),local_20,
                         *(uint **)(*(int *)((int)this + 0xc) + iVar5 * 8),
                         *(uint *)(*(int *)((int)this + 0xc) + 4 + iVar5 * 8),0);
          }
        }
      }
      if ((param_1 != '\0') && (bVar2)) {
        uVar6 = FUN_1008218b((void *)((int)this + 0xf0),*(int **)((int)this + 0x54),local_30,0,uVar1
                             ,uVar6,0,1);
        cVar3 = (char)uVar6;
        FUN_10082f2d(this);
        if (cVar3 == '\0') {
          FUN_10082301((void *)((int)this + 0x48),1,1);
        }
      }
    }
  }
  return cVar3;
}

