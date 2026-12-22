/*
 * FUN_180115ff0 at 180115ff0
 * undefined FUN_180115ff0(void)
 * Address ranges: 180115ff0-180116097;18011609c-18011610b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180115ff0(longlong *param_1,undefined8 param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  code *extraout_x11;
  undefined4 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar5 = 0x8876086c;
  if (param_4 != (uint *)0x0) {
    uVar2 = *(uint *)(param_1 + 1);
    uVar5 = 0x88760866;
    uVar6 = 0;
    if (uVar2 != 0) {
      lVar7 = *param_1;
      do {
        iVar4 = FUN_18021ccb0(lVar7 + uVar6 * 0x28,param_2,0x10);
        puVar3 = __hybrid_os_arm64x_dispatch_icall;
        if (iVar4 == 0) {
          uVar2 = *(uint *)(lVar7 + uVar6 * 0x28 + 0x18);
          if (uVar2 == 0) {
            if (*param_4 < 8) {
              *param_4 = 8;
              return 0x88760867;
            }
            if (param_3 == (undefined8 *)0x0) {
              return 0x8876086c;
            }
            *param_3 = *(undefined8 *)(lVar7 + uVar6 * 0x28 + 0x10);
            (*(code *)puVar3)(0x18021e000);
            (*extraout_x11)();
            return 0;
          }
          if (*param_4 < uVar2) {
            *param_4 = uVar2;
            return 0x88760867;
          }
          if (param_3 == (undefined8 *)0x0) {
            return 0x8876086c;
          }
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(param_3,*(undefined8 *)(lVar7 + uVar6 * 0x28 + 0x10));
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
      } while (uVar1 < uVar2);
    }
  }
  return uVar5;
}

