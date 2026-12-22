/*
 * FUN_1000f930 at 1000f930
 * undefined FUN_1000f930(void)
 * Address ranges: 1000f930-1000f9cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000f930(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(uint *)(param_2 + 8) != 0) {
    do {
      bVar4 = *(byte *)(uVar5 + param_2 + 0x9c);
      uVar5 = uVar5 + 1;
      iVar1 = param_2 + (uint)bVar4 * 8;
      piVar2 = (int *)(param_3 + ((uint)bVar4 + (uint)bVar4 * 2) * 4);
      iVar3 = param_1 + *(char *)(iVar1 + 0x14) * 4;
      *piVar2 = *(int *)(*(int *)(iVar3 + 0x57bc) + 4) + (uint)*(byte *)(iVar1 + 0x17) * 4 +
                *(int *)(iVar3 + 0x583c);
      *(undefined1 *)(piVar2 + 2) = *(undefined1 *)(iVar1 + 0x18);
      *(undefined1 *)((int)piVar2 + 9) = *(undefined1 *)(iVar1 + 0x15);
      piVar2[1] = *(int *)(iVar3 + 0x57fc);
    } while (uVar5 < *(uint *)(param_2 + 8));
  }
  return 1;
}

