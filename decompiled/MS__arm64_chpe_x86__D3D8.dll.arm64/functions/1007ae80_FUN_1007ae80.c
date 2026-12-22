/*
 * FUN_1007ae80 at 1007ae80
 * undefined FUN_1007ae80(void)
 * Address ranges: 1007ae80-1007afe7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007ae80(undefined8 param_1,undefined4 param_2,int param_3)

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
  
  uVar4 = FUN_1010be80(param_2,*(undefined4 *)(param_3 + 0x18));
  puVar1 = (uint *)(param_3 + 0x490);
  *puVar1 = (uint)*(ulonglong *)(param_3 + 0x480) >> 0xc & 0xf;
  uVar6 = FUN_1011ec60(param_3 + 0x4a4,0,0x300);
  uVar5 = *(int *)(param_3 + 0x48c) << 2;
  if (uVar5 != 0) {
    uVar8 = 0;
    if (uVar5 != 0) {
      uVar8 = 0x400 / uVar5;
    }
    uVar6 = FUN_1007ada0(uVar6,uVar8,*puVar1,param_3 + *puVar1 * 0x60 + 0x444);
    puVar2 = (uint *)(param_3 + 0x494);
    uVar5 = (uint)uVar6;
    *(uint *)(param_3 + 0x498) = uVar5;
    *puVar2 = 0;
    if (uVar5 != 0) {
      uVar8 = 0;
      uVar9 = 0;
      do {
        uVar3 = *(uint *)(param_3 + uVar8 * 0x10 + (*puVar1 - 1) * 0x60 + 0x4ac);
        if (uVar9 < uVar3) {
          *puVar2 = uVar3;
          uVar9 = uVar3;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar5);
    }
    uVar7 = *(ulonglong *)(param_3 + 0x480) & 0x800;
    *(bool *)(param_3 + 0x49d) = uVar7 != 0;
    if ((uVar7 != 0) && (uVar5 = 1, 1 < *puVar1)) {
      uVar7 = ZEXT48(puVar2);
      do {
        uVar6 = FUN_1007ada0(uVar6,*(undefined4 *)uVar7,uVar5,param_3 + uVar5 * 0x60 + 0x444);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *puVar1);
    }
    FUN_1010c130(*(undefined4 *)(param_3 + 0x18),param_2,0);
    return uVar4;
  }
                    /* WARNING: Does not return */
  uVar6 = SoftwareBreakpoint(0xf004,0x1007aefc);
  (*(code *)uVar6)();
}

