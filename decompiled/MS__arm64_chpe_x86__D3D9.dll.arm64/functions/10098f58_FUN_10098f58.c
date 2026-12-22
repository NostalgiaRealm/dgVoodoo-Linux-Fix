/*
 * FUN_10098f58 at 10098f58
 * undefined FUN_10098f58(void)
 * Address ranges: 10098f58-100990bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10098f58(undefined8 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = FUN_10143e10(param_2,*(undefined4 *)(param_3 + 0x18));
  puVar1 = (uint *)(param_3 + 0x520);
  *puVar1 = (uint)*(ulonglong *)(param_3 + 0x510) >> 0xc & 0xf;
  uVar6 = FUN_10156570(param_3 + 0x534,0,0x300);
  uVar5 = *(int *)(param_3 + 0x51c) << 2;
  if (uVar5 != 0) {
    uVar8 = 0;
    if (uVar5 != 0) {
      uVar8 = 0x400 / uVar5;
    }
    uVar6 = FUN_10098e78(uVar6,uVar8,*puVar1,param_3 + *puVar1 * 0x60 + 0x4d4);
    puVar2 = (uint *)(param_3 + 0x524);
    uVar5 = (uint)uVar6;
    *(uint *)(param_3 + 0x528) = uVar5;
    *puVar2 = 0;
    if (uVar5 != 0) {
      uVar8 = 0;
      uVar9 = 0;
      do {
        uVar3 = *(uint *)(param_3 + uVar8 * 0x10 + (*puVar1 - 1) * 0x60 + 0x53c);
        if (uVar9 < uVar3) {
          *puVar2 = uVar3;
          uVar9 = uVar3;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar5);
    }
    uVar7 = *(ulonglong *)(param_3 + 0x510) & 0x800;
    *(bool *)(param_3 + 0x52d) = uVar7 != 0;
    if ((uVar7 != 0) && (uVar5 = 1, 1 < *puVar1)) {
      uVar7 = ZEXT48(puVar2);
      do {
        uVar6 = FUN_10098e78(uVar6,*(undefined4 *)uVar7,uVar5,param_3 + uVar5 * 0x60 + 0x4d4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *puVar1);
    }
    FUN_101440c0(*(undefined4 *)(param_3 + 0x18),param_2,0);
    return uVar4;
  }
                    /* WARNING: Does not return */
  uVar6 = SoftwareBreakpoint(0xf004,0x10098fd4);
  (*(code *)uVar6)();
}

