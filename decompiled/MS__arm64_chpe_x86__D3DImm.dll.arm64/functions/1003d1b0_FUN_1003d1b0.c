/*
 * FUN_1003d1b0 at 1003d1b0
 * undefined FUN_1003d1b0(void)
 * Address ranges: 1003d1b0-1003d2d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003d1b0(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char local_10 [16];
  
  uVar3 = (*(uint *)(param_1 + 0x444) & 0xaaaaaaaa) >> 1 |
          (*(uint *)(param_1 + 0x444) & 0x55555555) << 1;
  uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
  uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
  uVar5 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  uVar3 = 0;
  uVar5 = (uint)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
  if (uVar5 != 0) {
    do {
      iVar2 = *(int *)(param_1 + (uVar3 + 0x12) * 0x120);
      if ((((&DAT_100aa300)[iVar2 * 2] == '\0') || (*(int *)(param_1 + uVar3 * 0x120 + 0x1444) != 2)
          ) && (((&DAT_100aa301)[iVar2 * 2] == '\0' ||
                (*(int *)(param_1 + uVar3 * 0x120 + 0x1448) != 2)))) {
        cVar4 = '\0';
      }
      else {
        cVar4 = '\x01';
      }
      pcVar1 = local_10 + uVar3;
      uVar3 = uVar3 + 1;
      *pcVar1 = cVar4;
    } while (uVar3 < uVar5);
  }
  if ((*(char *)(param_1 + 0x1919) != '\0') && (uVar3 = 1, 1 < uVar5)) {
    do {
      if ((local_10[uVar3] != '\0') && (*(char *)(uVar3 + param_1 + 0x1909) != '\0')) {
        return 0x88760819;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar5);
  }
  *param_2 = 1;
  return 0;
}

