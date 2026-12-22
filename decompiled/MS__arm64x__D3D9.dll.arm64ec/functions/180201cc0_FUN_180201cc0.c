/*
 * FUN_180201cc0 at 180201cc0
 * undefined FUN_180201cc0(void)
 * Address ranges: 180201cc0-180201d9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180201cc0(longlong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  code *extraout_x11;
  int iVar8;
  
  iVar8 = 0;
  uVar7 = 0;
  if (param_2 != 0) {
    do {
      lVar4 = uVar7 * 0x10;
      puVar2 = (undefined8 *)(param_3 + lVar4);
      if ((((*(int *)(lVar4 + param_1 + 0x5e0) != *(int *)(param_3 + lVar4)) ||
           (lVar3 = param_1 + lVar4, *(int *)(lVar3 + 0x5e4) != *(int *)((longlong)puVar2 + 4))) ||
          (*(int *)(lVar3 + 0x5e8) != *(int *)(puVar2 + 1))) ||
         (*(int *)(lVar3 + 0x5ec) != *(int *)((longlong)puVar2 + 0xc))) {
        uVar6 = *puVar2;
        iVar8 = (int)uVar7 + 1;
        puVar5 = (undefined8 *)(lVar4 + param_1 + 0x5e0);
        puVar5[1] = puVar2[1];
        *puVar5 = uVar6;
      }
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
    } while (uVar1 < param_2);
    if (iVar8 != 0) {
      FUN_1801ff978(param_1);
      uVar6 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(uVar6,iVar8,param_3);
      *(undefined1 *)(param_1 + 0x674) = 1;
    }
  }
  return;
}

