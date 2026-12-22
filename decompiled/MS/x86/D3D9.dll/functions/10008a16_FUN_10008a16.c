/*
 * FUN_10008a16 at 10008a16
 * byte __thiscall FUN_10008a16(void * this, int param_1, int param_2)
 * Address ranges: 10008a16-10008ac9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __thiscall FUN_10008a16(void *this,int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  bVar2 = 1;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      uVar5 = (uint)*(byte *)(param_1 + 0x214 + uVar6);
      iVar1 = (int)*(char *)(param_1 + 0x14 + uVar5 * 8);
      if (uVar5 < 0x11) {
        cVar3 = (&DAT_100d740c)[uVar5];
      }
      else {
        cVar3 = -1;
      }
      bVar2 = bVar2 | uVar5 == 0;
      if (cVar3 == *(char *)(param_1 + 0x19 + uVar5 * 8)) {
        iVar4 = uVar5 * 0xc;
        *(uint *)(param_2 + iVar4) =
             *(int *)(*(int *)((int)this + iVar1 * 4 + 26000) + 4) +
             (uint)*(byte *)(param_1 + 0x17 + uVar5 * 8) * 4 +
             *(int *)((int)this + iVar1 * 4 + 0x6610);
        *(undefined1 *)(param_2 + 8 + iVar4) = *(undefined1 *)(param_1 + 0x18 + uVar5 * 8);
        *(undefined1 *)(param_2 + 9 + iVar4) = *(undefined1 *)(param_1 + 0x15 + uVar5 * 8);
        *(undefined4 *)(param_2 + 4 + iVar4) = *(undefined4 *)((int)this + iVar1 * 4 + 0x65d0);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  return bVar2;
}

