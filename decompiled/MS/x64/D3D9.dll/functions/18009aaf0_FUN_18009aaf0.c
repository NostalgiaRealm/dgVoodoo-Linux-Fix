/*
 * FUN_18009aaf0 at 18009aaf0
 * int __fastcall FUN_18009aaf0(longlong param_1, int param_2)
 * Address ranges: 18009aaf0-18009ac5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18009aaf0(longlong param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  uint uVar6;
  longlong local_res20;
  undefined4 local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  ulonglong local_58;
  
  if ((*(int *)(param_1 + 0x90) != -1) && (*(int *)(param_1 + 0x9c) == -1)) {
    if (*(int *)(param_1 + 0xa8) == 0x1c) {
      uVar1 = *(uint *)(param_1 + 0x34);
      uVar2 = *(uint *)(param_1 + 0x3c);
      uVar5 = FUN_1800dfb00(*(longlong *)(*(longlong *)(param_1 + 0x6c) + 0x1978),uVar2 * uVar1);
      *(uint *)(param_1 + 0x9c) = uVar5;
      if ((uVar5 != 0xffffffff) && (uVar5 = 0, uVar1 != 0)) {
        lVar3 = *(longlong *)(param_1 + 0x7c);
        do {
          uVar6 = 0;
          if (uVar2 != 0) {
            do {
              local_68 = 0x1d;
              local_60 = uVar6;
              local_5c = uVar5;
              if (lVar3 != 0) {
                local_5c = 1;
                local_60 = uVar5;
              }
              local_58 = (ulonglong)(lVar3 == 0);
              local_64 = (-(uint)(lVar3 != 0) & 2) + 5;
              FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x6c) + 0x1978),&local_res20,
                            *(uint *)(param_1 + 0x9c),uVar6 + uVar2 * uVar5);
              plVar4 = *(longlong **)
                        (*(longlong *)(param_1 + 0x60) + 0x6d0 +
                        (ulonglong)*(uint *)(param_1 + 0x68) * 0x20);
              (**(code **)(*plVar4 + 0xa0))
                        (plVar4,*(undefined8 *)
                                 ((ulonglong)(-(uint)(lVar3 != 0) & 8) + 0x74 + param_1),&local_68,
                         local_res20);
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar2);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar1);
      }
    }
    else {
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x90);
    }
  }
  return *(int *)(param_1 + 0x9c) + param_2;
}

