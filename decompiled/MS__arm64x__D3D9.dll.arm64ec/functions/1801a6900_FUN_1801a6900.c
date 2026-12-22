/*
 * FUN_1801a6900 at 1801a6900
 * undefined FUN_1801a6900(void)
 * Address ranges: 1801a6900-1801a6a67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a6900(longlong param_1,longlong param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined *puVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  code *extraout_x11;
  longlong lVar7;
  
  if (param_3 == -1) {
    return;
  }
  cVar3 = FUN_18021b560(*(longlong *)(param_1 + 0xc) + 0x12c0);
  lVar7 = *(longlong *)(param_1 + 0xc);
  if (cVar3 != '\0') {
    FUN_1802051f8(param_2,param_3,param_4,*(undefined8 *)(*(longlong *)(lVar7 + 0x1540) + 0x18),
                  *(undefined8 *)(*(longlong *)(lVar7 + 0x1548) + 0xb78));
    return;
  }
  lVar1 = lVar7 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar7 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_18021af80(lVar1,0x18);
    if (puVar4 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar7 + 0x1300);
      puVar4[1] = 0x18;
      puVar4[2] = lVar7;
      puVar4[3] = param_2;
      puVar6 = (undefined8 *)((longlong)puVar4 + 0x2fU & 0xfffffffffffffff8);
      *(int *)(puVar4 + 4) = param_3;
      *(undefined4 *)((longlong)puVar4 + 0x24) = param_4;
      DataMemoryBarrier(2,3);
      *puVar6 = 0;
      *puVar4 = &LAB_1801a6a70;
      *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) = puVar6;
      if (*(char *)(lVar7 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar7 + 0x1380));
        return;
      }
      goto LAB_1801a6a24;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  plVar5 = *(longlong **)(lVar7 + 0x14e0);
  *plVar5 = lVar7;
  plVar5[1] = param_2;
  *(int *)(plVar5 + 2) = param_3;
  *(undefined4 *)((longlong)plVar5 + 0x14) = param_4;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_1801a6a24:
  FUN_18021b280(lVar1);
  return;
}

