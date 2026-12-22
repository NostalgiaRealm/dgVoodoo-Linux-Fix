/*
 * FUN_18015dbd8 at 18015dbd8
 * undefined FUN_18015dbd8(void)
 * Address ranges: 18015dbd8-18015dd0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015dbd8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,0x18);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar6 + 0x1300);
      puVar3[1] = 0x18;
      puVar3[2] = param_1;
      *(undefined4 *)(puVar3 + 3) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_3;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x2bU & 0xfffffffffffffff8);
      *(undefined4 *)(puVar3 + 4) = param_4;
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar3 = &LAB_18015dd10;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18015dcec;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_3;
  *(undefined4 *)(plVar4 + 2) = param_4;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_18015dcec:
  FUN_18021b280(lVar1);
  return;
}

