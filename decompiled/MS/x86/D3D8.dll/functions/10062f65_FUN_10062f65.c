/*
 * FUN_10062f65 at 10062f65
 * char __thiscall FUN_10062f65(void * this, char param_1)
 * Address ranges: 10062f65-10063151
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10062f65(void *this,char param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 extraout_ECX;
  int iVar11;
  uint uVar12;
  int local_4d0;
  uint local_4c8;
  undefined4 local_49c;
  int local_498;
  int local_490;
  undefined4 local_488 [289];
  
  cVar6 = '\x01';
  if (*(int *)((int)this + 0x54) == 0) {
    FUN_10079852(this,&local_49c);
    uVar1 = *(uint *)(&DAT_100b1158 + *(int *)((int)this + 0x1c) * 4);
    uVar7 = 5;
    if (*(int *)((int)this + 0x34) == 0) {
      uVar7 = 7;
    }
    if ((uVar7 < uVar1) || (*(int *)((int)this + 0x28) != 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if ((bVar5) && (*(int *)((int)this + 0x24) != 1)) {
      uVar4 = 1;
      iVar11 = 0;
    }
    else {
      uVar4 = 0;
      iVar11 = local_498;
    }
    iVar2 = *(int *)((int)this + 0xc);
    if (*(int *)(*(int *)((int)this + 0x10) * 0x1510 + 0x520 + *(int *)((int)this + 0x40)) != 0xa000
       ) {
      iVar11 = local_498;
    }
    if ((iVar2 != 0) && (local_4c8 = 0, *(int *)((int)this + 0x24) != 0)) {
      uVar7 = *(uint *)((int)this + 0x2c);
      do {
        uVar12 = 0;
        if (uVar7 != 0) {
          uVar3 = *(uint *)((int)this + 0x20);
          local_4d0 = 0;
          iVar8 = uVar7 * local_4c8 * 0xc;
          do {
            iVar10 = (-(uint)(uVar12 < uVar3) & uVar12) + uVar3 * local_4c8;
            uVar12 = uVar12 + 1;
            *(undefined4 *)((int)local_488 + local_4d0 + iVar8) =
                 *(undefined4 *)(iVar2 + iVar10 * 8);
            *(undefined4 *)((int)local_488 + local_4d0 + iVar8 + 4) =
                 *(undefined4 *)(iVar2 + 4 + iVar10 * 8);
            *(undefined4 *)((int)local_488 + local_4d0 + iVar8 + 8) = 0;
            local_4d0 = local_4d0 + 0xc;
          } while (uVar12 < uVar7);
        }
        local_4c8 = local_4c8 + 1;
      } while (local_4c8 < *(uint *)((int)this + 0x24));
    }
    puVar9 = local_488;
    if (*(int *)((int)this + 0xc) == 0) {
      puVar9 = (undefined4 *)0x0;
    }
    cVar6 = FUN_1006265d(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18),
                         *(uint *)((int)this + 0x2c),*(uint *)((int)this + 0x24),1,local_49c,iVar11,
                         local_490,0,0,(-(uint)(uVar1 < 8) & 0xffffffe0) + 0x28,0,(uint)uVar4 << 2,
                         puVar9,'\0','\0');
    if (((cVar6 != '\0') && (param_1 != '\0')) && ((char)uVar4 != '\0')) {
      cVar6 = FUN_1006275b((void *)((int)this + 0xac),*(int **)((int)this + 0x54),local_498,
                           extraout_ECX,0,'\x01');
      FUN_10062eb6(this);
      if (!(bool)cVar6) {
        FUN_10062810((void *)((int)this + 0x48),1,1);
      }
    }
  }
  return cVar6;
}

