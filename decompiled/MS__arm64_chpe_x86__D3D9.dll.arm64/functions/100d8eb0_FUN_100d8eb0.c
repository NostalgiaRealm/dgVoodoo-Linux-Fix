/*
 * FUN_100d8eb0 at 100d8eb0
 * undefined FUN_100d8eb0(void)
 * Address ranges: 100d8eb0-100d904f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d8eb0(int param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_40 [16];
  
  uVar4 = 0x8876086c;
  if ((param_2 < 0x10) && (param_2 + param_4 < 0x11)) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_10176b54 + 0x20) == 0)) {
        bVar2 = false;
        *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
      }
      else {
        bVar2 = true;
        iVar3 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
        if (iVar3 == 0) {
          FUN_10007280(0);
        }
      }
      if (*(char *)(param_1 + -0x62f0) == '\0') {
        FUN_10158000(auStack_40);
        uVar4 = FUN_100e5b40(param_1 + 0x9c,*(undefined4 *)(param_1 + 0x5bd0));
        FUN_100da370(param_1 + -0x66b4,uVar4,param_2,param_3,param_4);
        FUN_10157f50(auStack_40);
      }
      else {
        puVar1 = (undefined8 *)
                 (*(int *)(*(int *)(param_1 + -0x6300) + *(int *)(param_1 + -0x62f4) * 4) +
                  param_2 * 0x10 + 0x5148);
        uVar5 = 0;
        if ((param_4 & 0x3fffffff) != 0) {
          do {
            uVar6 = *param_3;
            uVar5 = uVar5 + 1;
            param_3 = param_3 + 1;
            *puVar1 = uVar6;
            puVar1 = puVar1 + 1;
          } while (uVar5 < (param_4 & 0x3fffffff) << 1);
        }
        FUN_10132a40(param_1 + param_2 + 0x224,1,param_4);
      }
      if (bVar2) {
        (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
      }
      else {
        *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}

