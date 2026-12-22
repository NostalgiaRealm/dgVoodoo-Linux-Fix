/*
 * FUN_180011ae0 at 180011ae0
 * undefined FUN_180011ae0(void)
 * Address ranges: 180011ae0-180011cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011ae0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong local_630;
  undefined8 local_628 [191];
  
  uVar8 = *(uint *)(param_1 + 0x80);
  if (*(char *)(param_1 + 0x89) == '\0') {
    uVar3 = 0;
    if (uVar8 != 0) {
      do {
        uVar8 = 0;
        sVar2 = *(short *)(param_1 + 0x3c);
        if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
          sVar2 = 1;
        }
        if (sVar2 != 0) {
          do {
            lVar7 = *(longlong *)
                     (*(longlong *)(param_2 + (ulonglong)(uVar8 + uVar3 * 0x10) * 8) + 8);
            FUN_180029080(lVar7);
            if (*(uint *)(lVar7 + 0x88) != 0xffffffff) {
              (**(code **)(**(longlong **)(lVar7 + 0x68) + 0x80))
                        (*(longlong **)(lVar7 + 0x68),*(undefined8 *)(lVar7 + 0x70),
                         *(undefined8 *)
                          (*(longlong *)(lVar7 + 0x78) + (ulonglong)*(uint *)(lVar7 + 0x88) * 8));
              *(undefined4 *)(lVar7 + 0x88) = 0xffffffff;
            }
            uVar8 = uVar8 + 1;
            uVar4 = (uint)*(ushort *)(param_1 + 0x3c);
            if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
              uVar4 = 1;
            }
          } while (uVar8 < uVar4);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x80));
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0x3c);
    if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
      uVar3 = 1;
    }
    func_0x00018021cd00(&local_630,0,0x600);
    uVar4 = 0;
    if (uVar8 != 0) {
      do {
        uVar6 = 0;
        if (uVar3 != 0) {
          do {
            lVar7 = *(longlong *)
                     (*(longlong *)(param_2 + (ulonglong)(uVar6 + uVar4 * 0x10) * 8) + 8);
            uVar5 = (ulonglong)(uVar6 + uVar4 * uVar3);
            uVar6 = uVar6 + 1;
            local_628[uVar5 * 2 + -1] = *(undefined8 *)(lVar7 + 0x28);
            *(undefined4 *)(local_628 + uVar5 * 2) = *(undefined4 *)(lVar7 + 0x18);
          } while (uVar6 < uVar3);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar8);
      uVar8 = 0;
      do {
        uVar3 = 0;
        sVar2 = *(short *)(param_1 + 0x3c);
        if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
          sVar2 = 1;
        }
        if (sVar2 != 0) {
          do {
            lVar7 = *(longlong *)
                     (*(longlong *)(param_2 + (ulonglong)(uVar3 + uVar8 * 0x10) * 8) + 8);
            FUN_180029080(lVar7);
            FUN_1800286f0(lVar7 + 0x68);
            uVar3 = uVar3 + 1;
            uVar4 = (uint)*(ushort *)(param_1 + 0x3c);
            if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
              uVar4 = 1;
            }
          } while (uVar3 < uVar4);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_1 + 0x80));
    }
    plVar1 = &local_630;
    if (local_630 == 0) {
      plVar1 = (longlong *)0x0;
    }
    (**(code **)(**(longlong **)(param_1 + 0x58) + 0x90))(*(longlong **)(param_1 + 0x58),plVar1);
    *(undefined1 *)(param_1 + 0x89) = 0;
  }
  *(undefined1 *)(param_1 + 0x3e) = 0;
  return;
}

