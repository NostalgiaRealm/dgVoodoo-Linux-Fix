/*
 * FUN_1009f51f at 1009f51f
 * undefined4 * __thiscall FUN_1009f51f(void * this, uint param_1)
 * Address ranges: 1009f51f-1009f6df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1009f51f(void *this,uint param_1)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 *this_00;
  uint3 uVar10;
  uint uVar9;
  byte bVar11;
  uint uVar12;
  uint local_2f8;
  int local_2f4;
  uint local_2f0;
  byte abStack_2e1 [509];
  byte abStack_e4 [68];
  undefined4 local_a0;
  char acStack_9c [136];
  uint local_14;
  undefined4 local_10;
  void *local_c;
  
  bVar11 = 0;
  uVar12 = 0;
  local_14 = local_14 & 0xffffff00;
  local_c = this;
  uVar8 = FUN_10073728(param_1,'\x01',&local_2f8);
  if ((char)uVar8 != '\0') {
    iVar3 = *(int *)(&DAT_00006704 + *(int *)((int)this + 0xc));
    if ((local_2f4 == 0) || (local_2f4 == 3)) {
      sVar4 = 9;
    }
    else {
      sVar4 = 0;
    }
    uVar9 = (uint)(ushort)(sVar4 << 8);
    if (local_2f0 != 0) {
      do {
        bVar7 = abStack_e4[uVar12];
        uVar10 = (uint3)(uVar9 >> 8);
        uVar5 = (uint)bVar7;
        *(undefined2 *)(&local_a0 + uVar12 * 2) = 0;
        acStack_9c[uVar12 * 8 + 1] = '\0';
        bVar2 = abStack_2e1[uVar5 * 8 + 1];
        if (bVar2 == 0) {
          cVar6 = '\0';
        }
        else if (bVar2 == 1) {
          cVar6 = '\x01';
        }
        else if (bVar2 == 2) {
          cVar6 = '\x02';
        }
        else if (bVar2 == 3) {
          cVar6 = '\x03';
        }
        else if (bVar2 == 4) {
          cVar6 = '\x04';
        }
        else if (bVar2 == 5) {
          cVar6 = '\x05';
        }
        else {
          cVar6 = '\x11';
        }
        acStack_9c[uVar12 * 8] = cVar6;
        *(ushort *)(acStack_9c + uVar12 * 8 + -2) = (ushort)abStack_2e1[uVar5 * 8] << 2;
        switch(uVar5) {
        case 0:
        case 0xf:
          cVar6 = (char)(uVar9 >> 8);
          break;
        case 1:
          cVar6 = '\x01';
          break;
        case 2:
          cVar6 = '\x02';
          break;
        case 3:
        case 0x10:
          cVar6 = '\x03';
          break;
        case 4:
          cVar6 = '\x04';
          break;
        case 5:
        case 6:
          cVar6 = '\n';
          break;
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
          cVar6 = '\x05';
          break;
        default:
          cVar6 = '\0';
        }
        acStack_9c[uVar12 * 8 + 2] = cVar6;
        switch(uVar5) {
        default:
          uVar9 = (uint)uVar10 << 8;
          break;
        case 6:
        case 0xf:
        case 0x10:
          uVar9 = CONCAT31(uVar10,1);
          break;
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
          uVar9 = CONCAT31(uVar10,bVar7 - 7);
        }
        cVar6 = acStack_9c[uVar12 * 8];
        acStack_9c[uVar12 * 8 + 3] = (char)uVar9;
        if ((cVar6 == '\x05') && ((*(byte *)(iVar3 + 0xec) & 1) == 0)) {
          bVar7 = 1;
        }
        else {
          bVar7 = 0;
        }
        bVar11 = bVar11 | bVar7;
        uVar12 = uVar12 + 1;
      } while (uVar12 < local_2f0);
      local_14 = CONCAT31(local_14._1_3_,bVar11);
      this = local_c;
    }
  }
  uVar9 = local_14;
  local_c = (void *)0x11;
  local_10 = 0xff;
  pcVar1 = acStack_9c + uVar12 * 8;
  pcVar1[0] = '\x11';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  uVar8 = *(undefined4 *)((int)this + 0xc);
  (&local_a0)[uVar12 * 2] = 0xff;
  this_00 = FUN_1008ff77(uVar8,&local_2f8,param_1,(char)uVar9,1);
  if (this_00 != (undefined4 *)0x0) {
    FUN_1009e899(this_00,&local_a0,uVar12 + 1);
    LOCK();
    this_00[2] = this_00[2] + 1;
    UNLOCK();
  }
  return this_00;
}

