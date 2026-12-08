/*
 * FUN_180022470 at 180022470
 * undefined FUN_180022470(void)
 * Address ranges: 180022470-180022687
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022470(longlong *param_1,ulonglong param_2)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined1 auVar11 [16];
  
  lVar6 = (**(code **)(*param_1 + 0x28))();
  uVar7 = (**(code **)(*param_1 + 0x20))(param_1);
  lVar9 = DAT_18024de80;
  if ((lVar6 != 0) &&
     (plVar10 = (longlong *)(&DAT_180253870)[(uVar7 & 0xffffffff) * 0x4b],
     plVar10 != (longlong *)0x0)) {
    if ((param_2 & 1) != 0) {
      (**(code **)(*plVar10 + 0xd0))(plVar10,lVar6,*(undefined4 *)(DAT_18024de80 + 0x808));
    }
    plVar10 = (longlong *)(**(code **)(*plVar10 + 0x60))(plVar10,lVar6,0,0,4,2,2,0,0,0);
    if (plVar10 != (longlong *)0x0) {
      cVar2 = (**(code **)(*plVar10 + 0x28))();
      if (cVar2 == '\0') {
        uVar8 = (**(code **)(*param_1 + 0x28))(param_1);
        auVar11 = func_0x000180220680(DAT_18024de80,uVar8);
        lVar6 = auVar11._0_8_;
        if (lVar6 != 0) {
          uVar8 = FUN_180100f78(lVar6,auVar11._8_8_,FUN_180101138);
          pcVar1 = __imp_USER32_dll_SetRectEmpty;
          *(undefined8 *)(lVar6 + 0x30) = uVar8;
          (*pcVar1)(lVar6 + 0x44);
        }
      }
      cVar3 = (**(code **)(*plVar10 + 0x40))(plVar10);
      if (cVar3 != '\0') {
        (**(code **)(*plVar10 + 0x48))(plVar10);
        uVar4 = (**(code **)(*plVar10 + 0x28))(plVar10);
        if (*(char *)(DAT_18024de80 + 0x882) == '\0') {
          *(bool *)(lVar9 + 0x820) = (uVar4 & 0xff) == 0;
        }
        uVar5 = (**(code **)(*param_1 + 0x30))(param_1);
        FUN_180022780(param_1,uVar5,uVar4);
        if (*(longlong *)(DAT_18024de80 + 0x3b0) != 0) {
          (*__imp_USER32_dll_PostMessageW)(*(longlong *)(DAT_18024de80 + 0x3b0),0x408,0,0);
        }
      }
      (**(code **)(*plVar10 + 0x20))(plVar10);
      if (cVar2 == '\0') {
        uVar8 = (**(code **)(*param_1 + 0x28))(param_1);
        auVar11 = func_0x000180220680(DAT_18024de80,uVar8);
        lVar9 = auVar11._0_8_;
        if (lVar9 != 0) {
          FUN_180100f78(lVar9,auVar11._8_8_,*(undefined8 *)(lVar9 + 0x30));
          pcVar1 = __imp_USER32_dll_SetRectEmpty;
          *(undefined8 *)(lVar9 + 0x30) = 0;
          (*pcVar1)(lVar9 + 0x44);
        }
      }
    }
  }
  return;
}

