/*
 * FUN_180014024 at 180014024
 * undefined8 __fastcall FUN_180014024(longlong * param_1, longlong * param_2, undefined8 * param_3, uint * param_4)
 * Address ranges: 180014024-1800140eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180014024(longlong *param_1,longlong *param_2,undefined8 *param_3,uint *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar3 = 0x8876086c;
  if (param_4 != (uint *)0x0) {
    uVar5 = 0;
    uVar3 = 0x88760866;
    if (*(uint *)(param_1 + 1) != 0) {
      lVar1 = *param_1;
      do {
        if ((*(longlong *)(lVar1 + uVar5 * 0x28) == *param_2) &&
           (*(longlong *)(lVar1 + 8 + uVar5 * 0x28) == param_2[1])) {
          uVar4 = *(uint *)(lVar1 + 0x18 + uVar5 * 0x28);
          if (uVar4 == 0) {
            if (*param_4 < 8) {
              *param_4 = 8;
              return 0x88760867;
            }
            if (param_3 == (undefined8 *)0x0) {
              return 0x8876086c;
            }
            plVar2 = *(longlong **)(lVar1 + 0x10 + uVar5 * 0x28);
            *param_3 = plVar2;
            (**(code **)(*plVar2 + 8))();
          }
          else {
            if (*param_4 < uVar4) {
              *param_4 = uVar4;
              return 0x88760867;
            }
            if (param_3 == (undefined8 *)0x0) {
              return 0x8876086c;
            }
            FUN_1800fa6b0(param_3,*(undefined8 **)(lVar1 + 0x10 + uVar5 * 0x28),(ulonglong)uVar4);
          }
          return 0;
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 1));
    }
  }
  return uVar3;
}

