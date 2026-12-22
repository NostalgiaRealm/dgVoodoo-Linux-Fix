/*
 * FUN_1800017d0 at 1800017d0
 * undefined FUN_1800017d0(void)
 * Address ranges: 1800017d0-18000190b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800017d0(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  byte bVar7;
  uint uVar8;
  longlong local_50 [2];
  
  plVar6 = DAT_180246e40;
  lVar1 = 0;
  if (param_1 != 0) {
    lVar1 = param_1 + 0x6820;
  }
  uVar3 = (**(code **)(*DAT_180246e40 + 0x50))(DAT_180246e40,&DAT_180222458);
  uVar8 = 0;
  while( true ) {
    if (uVar3 <= uVar8) {
      bVar7 = 1;
      uVar4 = 0;
      if (*(int *)(param_1 + 0x6830) != 0) {
        do {
          puVar5 = *(undefined8 **)(*(longlong *)(param_1 + 0x6828) + uVar4 * 8);
          bVar2 = (**(code **)*puVar5)(puVar5,lVar1);
          bVar7 = bVar2 & bVar7;
          uVar8 = (uint)uVar4;
          if (bVar7 == 0) {
            while (uVar8 != 0) {
              uVar8 = (int)uVar4 - 1;
              uVar4 = (ulonglong)uVar8;
              plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x6828) + uVar4 * 8);
              (**(code **)(*plVar6 + 8))(plVar6,lVar1);
            }
            thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x6828));
            *(undefined8 *)(param_1 + 0x6828) = 0;
            *(undefined8 *)(param_1 + 0x6830) = 0;
            return 0;
          }
          uVar4 = (ulonglong)(uVar8 + 1);
        } while (uVar8 + 1 < *(uint *)(param_1 + 0x6830));
      }
      return bVar7;
    }
    local_50[0] = (**(code **)(*plVar6 + 0x58))(plVar6,&DAT_180222458,uVar8);
    if ((local_50[0] == 0) || (uVar4 = FUN_180008830(param_1 + 0x6828,local_50), (uVar4 & 1) == 0))
    break;
    uVar8 = uVar8 + 1;
  }
  return 0;
}

