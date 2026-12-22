/*
 * FUN_10067060 at 10067060
 * undefined FUN_10067060(void)
 * Address ranges: 10067060-100671af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10067060(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_40 [16];
  
  if (*(char *)(param_1 + 0x1efc) != '\0') {
    FUN_1009e290(auStack_40);
    uVar6 = 0;
    if (*(uint *)(param_1 + 0xa0) != 0) {
      do {
        FUN_10058260(*(undefined4 *)(*(int *)(param_1 + 0x9c) + uVar6 * 4),param_2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0xa0));
    }
    uVar6 = 0;
    if (*(uint *)(param_1 + 0xac) != 0) {
      do {
        piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0xa8) + uVar6 * 4) + 0x88);
        if (*piVar1 == param_2) {
          *piVar1 = 0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0xac));
    }
    puVar2 = (uint *)(param_1 + 0xc4);
    uVar6 = *puVar2;
    if (uVar6 != 0) {
      uVar5 = 0;
LAB_10067128:
      uVar4 = uVar5 + 1;
      if (param_2 != *(int *)(*(int *)(param_1 + 0xc0) + uVar5 * 4)) goto code_r0x1006713c;
      if (uVar4 < uVar6) {
        do {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc0) + uVar4 * 4);
          uVar4 = uVar4 + 1;
          puVar3[-1] = *puVar3;
        } while (uVar4 < *puVar2);
      }
      *puVar2 = *puVar2 - 1;
    }
LAB_10067194:
    FUN_1009e1e0(auStack_40);
  }
  return;
code_r0x1006713c:
  uVar5 = uVar4;
  if (uVar6 <= uVar4) goto LAB_10067194;
  goto LAB_10067128;
}

