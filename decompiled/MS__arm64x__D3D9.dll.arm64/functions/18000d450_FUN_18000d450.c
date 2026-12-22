/*
 * FUN_18000d450 at 18000d450
 * undefined FUN_18000d450(void)
 * Address ranges: 18000d450-18000d54f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18000d450(longlong *param_1,undefined8 param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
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
        iVar3 = func_0x00018021ccb0(lVar7 + uVar6 * 0x28,param_2,0x10);
        if (iVar3 == 0) {
          uVar2 = *(uint *)(lVar7 + uVar6 * 0x28 + 0x18);
          if (uVar2 == 0) {
            if (*param_4 < 8) {
              *param_4 = 8;
              return 0x88760867;
            }
            if (param_3 == (undefined8 *)0x0) {
              return 0x8876086c;
            }
            plVar4 = *(longlong **)(lVar7 + uVar6 * 0x28 + 0x10);
            *param_3 = plVar4;
            (**(code **)(*plVar4 + 8))();
          }
          else {
            if (*param_4 < uVar2) {
              *param_4 = uVar2;
              return 0x88760867;
            }
            if (param_3 == (undefined8 *)0x0) {
              return 0x8876086c;
            }
            thunk_FUN_1800013f0(param_3,*(undefined8 *)(lVar7 + uVar6 * 0x28 + 0x10));
          }
          return 0;
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
      } while (uVar1 < uVar2);
    }
  }
  return uVar5;
}

