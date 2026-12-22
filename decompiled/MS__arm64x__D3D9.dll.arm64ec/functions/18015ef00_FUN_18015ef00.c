/*
 * FUN_18015ef00 at 18015ef00
 * undefined FUN_18015ef00(void)
 * Address ranges: 18015ef00-18015f013
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015ef00(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  code *extraout_x11;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  lVar1 = lVar6 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,0x10);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar6 + 0x1300);
      puVar3[1] = 0x10;
      puVar3[2] = param_1;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x27U & 0xfffffffffffffff8);
      puVar3[3] = param_2;
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar3 = FUN_18015f018;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18015eff8;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  plVar4[1] = param_2;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_18015eff8:
  FUN_18021b280(lVar1);
  return;
}

