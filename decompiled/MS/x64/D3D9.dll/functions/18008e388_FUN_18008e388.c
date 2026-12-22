/*
 * FUN_18008e388 at 18008e388
 * char __fastcall FUN_18008e388(longlong param_1, char param_2)
 * Address ranges: 18008e388-18008e5af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_18008e388(longlong param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  char cVar12;
  uint uVar13;
  undefined4 local_658;
  uint local_654;
  int local_64c;
  undefined8 local_638;
  undefined4 auStack_630 [382];
  
  uVar11 = 0;
  cVar5 = '\x01';
  if (*(longlong *)(param_1 + 0x78) == 0) {
    FUN_1800abcec(param_1,(undefined8 *)&local_658);
    uVar1 = *(uint *)(param_1 + 0x2c);
    uVar10 = (uint)uVar11;
    cVar12 = (char)uVar11;
    if ((uVar1 - 0x15 < 0xb) ||
       ((cVar5 = cVar12,
        *(uint *)(&DAT_1800fca90 + (ulonglong)uVar1 * 4) <=
        (-(uint)(*(int *)(param_1 + 0x44) != 0) & 0xfffffffe) + 7 &&
        (*(uint *)(param_1 + 0x38) == uVar10)))) {
      cVar5 = '\x01';
    }
    uVar13 = uVar10;
    uVar9 = local_654;
    if ((cVar5 != '\0') && (*(int *)(param_1 + 0x34) != 1)) {
      cVar12 = '\x01';
      uVar13 = 4;
      uVar9 = uVar10;
    }
    lVar4 = *(longlong *)(param_1 + 0x18);
    if (*(int *)((ulonglong)*(uint *)(param_1 + 0x20) * 0x18c0 + 0x6cc +
                *(longlong *)(param_1 + 0x50)) != 0xa000) {
      uVar9 = local_654;
    }
    if ((lVar4 != 0) && (uVar6 = uVar11 & 0xffffffff, uVar10 < *(uint *)(param_1 + 0x34))) {
      do {
        iVar8 = (int)uVar6;
        if ((uint)uVar11 < *(uint *)(param_1 + 0x3c)) {
          iVar2 = *(int *)(param_1 + 0x30);
          iVar3 = *(int *)(param_1 + 0x3c);
          do {
            uVar10 = (uint)uVar11;
            uVar7 = (ulonglong)(iVar3 * iVar8 + uVar10);
            uVar11 = (ulonglong)(uVar10 + 1);
            uVar6 = (ulonglong)
                    (iVar2 * iVar8 + (-(uint)(uVar10 < *(uint *)(param_1 + 0x30)) & uVar10));
            (&local_638)[uVar7 * 2] = *(undefined8 *)(lVar4 + uVar6 * 0x10);
            auStack_630[uVar7 * 4] = *(undefined4 *)(lVar4 + 8 + uVar6 * 0x10);
            auStack_630[uVar7 * 4 + 1] = 0;
          } while (uVar10 + 1 < *(uint *)(param_1 + 0x3c));
        }
        uVar6 = (ulonglong)(iVar8 + 1U);
        uVar11 = 0;
        uVar10 = 0;
      } while (iVar8 + 1U < *(uint *)(param_1 + 0x34));
    }
    uVar11 = (ulonglong)*(uint *)(param_1 + 0x3c);
    cVar5 = FUN_18008d4ec((longlong *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x24),
                          *(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x3c),
                          *(uint *)(param_1 + 0x34),1,local_658,uVar9,local_64c,uVar10,uVar10,
                          (-(uint)(*(uint *)(&DAT_1800fca90 + (ulonglong)uVar1 * 4) < 8) &
                          0xffffffe0) + 0x28,uVar10,uVar13,
                          -(ulonglong)(lVar4 != 0) & (ulonglong)&local_638,(char)uVar10,(char)uVar10
                         );
    if (((cVar5 != '\0') && (param_2 != '\0')) && (cVar12 != '\0')) {
      cVar5 = FUN_18008d738(param_1 + 0x118,*(longlong **)(param_1 + 0x78),local_654,uVar11,0,'\x01'
                           );
      FUN_18008e300(param_1);
      if (cVar5 == '\0') {
        FUN_18008d848((longlong *)(param_1 + 0x60),1,1);
      }
    }
  }
  return cVar5;
}

