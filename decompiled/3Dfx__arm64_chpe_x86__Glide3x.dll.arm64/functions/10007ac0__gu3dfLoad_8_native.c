/*
 * _gu3dfLoad@8_native at 10007ac0
 * undefined _gu3dfLoad@8_native(void)
 * Address ranges: 10007ac0-10007bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 _gu3dfLoad_8_native(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  int local_40 [2];
  undefined1 auStack_38 [24];
  
  FUN_1004cd40(auStack_38,param_1);
  iVar3 = FUN_1004b5e0(auStack_38,param_2);
  if (iVar3 != 0) {
    FUN_1004cdf0(auStack_38,iVar3,0,0);
    local_40[0] = 0;
    puVar1 = (uint *)(param_2 + 0x41c);
    FUN_1004ce80(auStack_38,*puVar1,*(int *)(param_2 + 0x418),local_40);
    if ((int)(*puVar1 - 7) <= local_40[0]) {
      if (*(int *)(param_2 + 0x14) - 8U < 7) {
        iVar3 = *(int *)(param_2 + 0x418);
        uVar4 = 0;
        if (*puVar1 >> 2 != 0) {
          do {
            puVar2 = (uint *)(iVar3 + uVar4 * 4);
            uVar4 = uVar4 + 1;
            *puVar2 = (uint)*(byte *)((int)puVar2 + 1) |
                      (*puVar2 & 0xff |
                      (uint)CONCAT11(*(undefined1 *)((int)puVar2 + 2),
                                     *(undefined1 *)((int)puVar2 + 3)) << 8) << 8;
          } while (uVar4 < *puVar1 >> 2);
        }
      }
      uVar5 = 1;
      goto LAB_10007bac;
    }
  }
  uVar5 = 0;
LAB_10007bac:
  FUN_1004cdb0(auStack_38);
  return uVar5;
}

