/*
 * FUN_100108e0 at 100108e0
 * undefined FUN_100108e0(void)
 * Address ranges: 100108e0-100109c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_100108e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  
  bVar5 = 1;
  uVar8 = 0;
  if (*(uint *)(param_2 + 8) != 0) {
    do {
      bVar4 = *(byte *)(uVar8 + param_2 + 0x214);
      if (bVar4 < 0x11) {
        cVar6 = (&DAT_10187548)[bVar4];
      }
      else {
        cVar6 = -1;
      }
      uVar7 = (uint)bVar4;
      iVar1 = param_2 + uVar7 * 8;
      bVar5 = uVar7 == 0 | bVar5;
      if (cVar6 == *(char *)(iVar1 + 0x19)) {
        piVar2 = (int *)(param_3 + uVar7 * 0xc);
        iVar3 = param_1 + *(char *)(iVar1 + 0x14) * 4;
        *piVar2 = *(int *)(*(int *)(iVar3 + 26000) + 4) + (uint)*(byte *)(iVar1 + 0x17) * 4 +
                  *(int *)(iVar3 + 0x6610);
        *(undefined1 *)(piVar2 + 2) = *(undefined1 *)(iVar1 + 0x18);
        *(undefined1 *)((int)piVar2 + 9) = *(undefined1 *)(iVar1 + 0x15);
        piVar2[1] = *(int *)(iVar3 + 0x65d0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_2 + 8));
  }
  return bVar5;
}

