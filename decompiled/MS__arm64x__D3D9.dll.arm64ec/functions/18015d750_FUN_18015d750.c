/*
 * FUN_18015d750 at 18015d750
 * undefined FUN_18015d750(void)
 * Address ranges: 18015d750-18015d80f;18015d860-18015d8bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015d750(longlong param_1,int param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  code *extraout_x11;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  lVar1 = lVar6 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    iVar2 = (param_3 - param_2) * 4;
    lVar4 = FUN_18021af80(lVar1);
    if (lVar4 != 0) {
      FUN_1801012e0(lVar6 + 0x1300);
      *(ulonglong *)(lVar4 + 8) = (ulonglong)((iVar2 + 7U & 0xfffffff8) + 0x18);
      *(longlong *)(lVar4 + 0x18) = param_1;
      *(int *)(lVar4 + 0x20) = param_2;
      *(int *)(lVar4 + 0x24) = param_3;
      uVar7 = lVar4 + 0x2fU & 0xfffffffffffffff8;
      *(ulonglong *)(lVar4 + 0x10) = uVar7;
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(uVar7,param_4,iVar2);
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  puVar5 = *(undefined8 **)(lVar6 + 0x14e0);
  *puVar5 = param_4;
  puVar5[1] = param_1;
  *(int *)(puVar5 + 2) = param_2;
  *(int *)((longlong)puVar5 + 0x14) = param_3;
  (*(code *)puVar3)(0x18021e000);
  (*extraout_x11)();
  FUN_18021b280(lVar1);
  return;
}

