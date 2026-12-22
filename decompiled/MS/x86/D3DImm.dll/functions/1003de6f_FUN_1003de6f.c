/*
 * FUN_1003de6f at 1003de6f
 * undefined4 __thiscall FUN_1003de6f(void * this, int param_1, int param_2)
 * Address ranges: 1003de6f-1003df33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003de6f(void *this,int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar3 = FUN_10008ee2((int)this);
  if ((char)uVar3 == '\0') {
    uVar5 = 0;
    do {
      cVar1 = *(char *)(param_1 + 0x5d + uVar5 * 0xc);
      if (cVar1 != '\0') {
        if (*(char *)(param_2 + 0x4c + uVar5 * 8) == -1) {
          return 0x88760800;
        }
        if (*(char *)(param_2 + 0x4d + uVar5 * 8) != cVar1) {
          return 0x88760800;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
  }
  else {
    uVar5 = 7;
    do {
      if (*(char *)(param_2 + 0x14 + uVar5 * 8) != -1) {
        iVar4 = (uVar5 - 7) * 100;
        if (*(int *)((int)this + iVar4 + 0x4f8) == 1) {
          bVar7 = *(char *)(param_1 + 0x5d + (uVar5 - 7) * 0xc) ==
                  *(char *)(param_2 + 0x15 + uVar5 * 8);
        }
        else {
          uVar2 = *(uint *)((int)this + iVar4 + 0x520);
          uVar6 = 3;
          if ((uVar2 & 0x30000) == 0) {
            uVar6 = (uint)*(byte *)(param_1 + 0x5d + uVar2 * 0xc);
          }
          if (uVar6 == 0) {
            return 0x80004005;
          }
          if (*(uint *)(&DAT_1005f840 + (uint)*(byte *)((int)this + iVar4 + 0x554) * 4) != 0) {
            uVar6 = *(uint *)(&DAT_1005f840 + (uint)*(byte *)((int)this + iVar4 + 0x554) * 4);
          }
          bVar7 = uVar6 == *(byte *)(param_2 + 0x15 + uVar5 * 8);
        }
        if (!bVar7) {
          return 0x88760800;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xf);
  }
  return 0;
}

