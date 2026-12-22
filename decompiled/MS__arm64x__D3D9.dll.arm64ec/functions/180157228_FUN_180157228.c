/*
 * FUN_180157228 at 180157228
 * undefined FUN_180157228(void)
 * Address ranges: 180157228-180157357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180157228(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  code *extraout_x11;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar9 = param_2[1];
  lVar8 = *param_2;
  lVar7 = param_2[2];
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  lVar1 = lVar6 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,0x20);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar6 + 0x1300);
      puVar3[1] = 0x20;
      puVar3[2] = param_1;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x37U & 0xfffffffffffffff8);
      puVar3[4] = lVar9;
      puVar3[3] = lVar8;
      puVar3[5] = lVar7;
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar3 = FUN_180157360;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18015733c;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  plVar4[2] = lVar9;
  plVar4[1] = lVar8;
  plVar4[3] = lVar7;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_18015733c:
  FUN_18021b280(lVar1);
  return;
}

