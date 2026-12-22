/*
 * FUN_100671c0 at 100671c0
 * undefined FUN_100671c0(void)
 * Address ranges: 100671c0-10067303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100671c0(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  code *extraout_w11;
  uint uVar6;
  
  if (*(char *)(param_1 + 0x1efc) != '\0') {
    puVar1 = (uint *)(param_1 + 0xd0);
    uVar6 = *puVar1;
    if (uVar6 != 0) {
      uVar5 = 0;
LAB_10067200:
      uVar4 = uVar5 + 1;
      if (param_2 != *(int *)(*(int *)(param_1 + 0xcc) + uVar5 * 4)) goto code_r0x10067214;
      if (uVar4 < uVar6) {
        do {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 0xcc) + uVar4 * 4);
          uVar4 = uVar4 + 1;
          puVar3[-1] = *puVar3;
        } while (uVar4 < *puVar1);
      }
      *puVar1 = *puVar1 - 1;
    }
LAB_1006726c:
    if ((*(uint *)(param_2 + 0x70) & 0x10800) == 0x10000) {
      puVar3 = (undefined4 *)(param_2 + 0x10);
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar2,*puVar3);
      uVar6 = 0;
      if (*(uint *)(param_1 + 0xa0) != 0) {
        do {
          FUN_10058200(*(undefined4 *)(*(int *)(param_1 + 0x9c) + uVar6 * 4),param_2);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_1 + 0xa0));
      }
    }
  }
  return;
code_r0x10067214:
  uVar5 = uVar4;
  if (uVar6 <= uVar4) goto LAB_1006726c;
  goto LAB_10067200;
}

