/*
 * FUN_180202398 at 180202398
 * undefined FUN_180202398(void)
 * Address ranges: 180202398-180202487
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180202398(longlong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int *piVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar6;
  undefined1 auStack_80 [64];
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if (*(longlong *)(param_1 + 0xb10) != 0) {
    FUN_1801ff8c0();
    uVar6 = 0;
    if (param_2 != 0) {
      do {
        piVar2 = (int *)(param_3 + uVar6 * 0x20);
        if (*piVar2 == 0) {
          uVar4 = (*(code *)puVar3)();
          piVar5 = (int *)(*extraout_x11)(uVar4,auStack_80);
          FUN_1802067e0(*(undefined8 *)(param_1 + 0xb18),*(undefined8 *)(piVar2 + 2),piVar2[4],
                        *piVar5 == 0,*(undefined8 *)(param_1 + 0xb10),param_1,piVar2[6],
                        *(undefined8 *)(param_1 + 0xb78));
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
      } while (uVar1 < param_2);
    }
  }
  FUN_1801ff978(param_1);
  uVar4 = (*(code *)puVar3)(0x18021e000);
  (*extraout_x11_00)(uVar4,param_2,param_3);
  return;
}

