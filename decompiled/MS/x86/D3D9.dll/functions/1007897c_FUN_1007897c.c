/*
 * FUN_1007897c at 1007897c
 * char __thiscall FUN_1007897c(void * this, char param_1)
 * Address ranges: 1007897c-10078b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1007897c(void *this,char param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int extraout_ECX;
  int iVar11;
  undefined4 extraout_ECX_00;
  uint uVar12;
  int local_4d0;
  uint local_4c8;
  undefined4 local_49c;
  int local_498;
  int local_490;
  undefined4 local_488 [289];
  
  cVar7 = '\x01';
  if (*(int *)((int)this + 0x54) == 0) {
    FUN_1008f97b(this,&local_49c);
    iVar8 = FUN_1007839f((int)this);
    if (((char)iVar8 == '\0') &&
       ((cVar7 = FUN_10078347(extraout_ECX), cVar7 == '\0' || (*(int *)((int)this + 0x28) != 0)))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    uVar1 = *(uint *)(&DAT_100d3250 + *(int *)((int)this + 0x1c) * 4);
    if ((bVar6) && (*(int *)((int)this + 0x24) != 1)) {
      uVar5 = 1;
      iVar8 = 0;
    }
    else {
      uVar5 = 0;
      iVar8 = local_498;
    }
    iVar2 = *(int *)((int)this + 0xc);
    if (*(int *)(*(int *)((int)this + 0x10) * 0x1510 + 0x520 + *(int *)((int)this + 0x40)) != 0xa000
       ) {
      iVar8 = local_498;
    }
    if ((iVar2 != 0) && (local_4c8 = 0, *(int *)((int)this + 0x24) != 0)) {
      uVar3 = *(uint *)((int)this + 0x2c);
      do {
        uVar12 = 0;
        if (uVar3 != 0) {
          uVar4 = *(uint *)((int)this + 0x20);
          local_4d0 = 0;
          iVar9 = uVar3 * local_4c8 * 0xc;
          do {
            iVar11 = (-(uint)(uVar12 < uVar4) & uVar12) + uVar4 * local_4c8;
            uVar12 = uVar12 + 1;
            *(undefined4 *)((int)local_488 + local_4d0 + iVar9) =
                 *(undefined4 *)(iVar2 + iVar11 * 8);
            *(undefined4 *)((int)local_488 + local_4d0 + iVar9 + 4) =
                 *(undefined4 *)(iVar2 + 4 + iVar11 * 8);
            *(undefined4 *)((int)local_488 + local_4d0 + iVar9 + 8) = 0;
            local_4d0 = local_4d0 + 0xc;
          } while (uVar12 < uVar3);
        }
        local_4c8 = local_4c8 + 1;
      } while (local_4c8 < *(uint *)((int)this + 0x24));
    }
    puVar10 = local_488;
    if (*(int *)((int)this + 0xc) == 0) {
      puVar10 = (undefined4 *)0x0;
    }
    cVar7 = FUN_10077f04(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18),
                         *(uint *)((int)this + 0x2c),*(uint *)((int)this + 0x24),1,local_49c,iVar8,
                         local_490,0,0,(-(uint)(uVar1 < 8) & 0xffffffe0) + 0x28,0,(uint)uVar5 << 2,
                         puVar10,'\0','\0');
    if (((cVar7 != '\0') && (param_1 != '\0')) && ((char)uVar5 != '\0')) {
      cVar7 = FUN_10078002((void *)((int)this + 0xac),*(int **)((int)this + 0x54),local_498,
                           extraout_ECX_00,0,'\x01');
      FUN_100788cd(this);
      if (!(bool)cVar7) {
        FUN_100780b7((void *)((int)this + 0x48),1,1);
      }
    }
  }
  return cVar7;
}

