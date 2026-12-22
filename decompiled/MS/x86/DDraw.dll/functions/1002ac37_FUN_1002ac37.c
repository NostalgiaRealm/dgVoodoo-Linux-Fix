/*
 * FUN_1002ac37 at 1002ac37
 * int __thiscall FUN_1002ac37(void * this, undefined4 * * * * * * param_1)
 * Address ranges: 1002ac37-1002ada7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __thiscall FUN_1002ac37(void *this,undefined4 ******param_1)

{
  uint *puVar1;
  undefined4 ******ppppppuVar2;
  BOOL BVar3;
  undefined4 *****pppppuVar4;
  int iVar5;
  ushort in_FPUControlWord;
  void *local_c;
  void **local_8;
  
  local_c = this;
  local_8 = this;
  BVar3 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar3 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  iVar5 = -0x7789fe3e;
  if (*(char *)((int)this + 8) == '\0') {
    iVar5 = -0x7ff8ffa9;
    if (param_1 == (undefined4 ******)0x0) {
      pppppuVar4 = (undefined4 *****)0x0;
    }
    else {
      pppppuVar4 = param_1[4];
      if ((((uint)pppppuVar4 & 0x400) != 0) && ((*(uint *)((int)this + 0x1b8) & 0x1000) == 0))
      goto LAB_1002ad93;
    }
    if (((uint)pppppuVar4 & 0x303) == 0) {
      ppppppuVar2 = *(undefined4 *******)((int)this + 0x108);
      iVar5 = 0;
      if (param_1 != ppppppuVar2) {
        if (param_1 == (undefined4 ******)0x0) {
          if (ppppppuVar2 != (undefined4 ******)0x0) {
            (*(code *)(*ppppppuVar2)[2])(ppppppuVar2);
            *(undefined4 *)((int)this + 0x108) = 0;
          }
        }
        else if (*(int *)((int)this + 0x1a4) == 8) {
          *(undefined4 *******)((int)this + 0x108) = param_1;
          (*(code *)(*param_1)[1])(param_1);
        }
        else {
          iVar5 = -0x7789ff6f;
        }
        if (-1 < iVar5) {
          local_8 = &local_c;
          local_c = (void *)(in_FPUControlWord | 0x80000000);
          if ((in_FPUControlWord & 0xf3f) != 0x23f) {
            local_c = (void *)(uint)in_FPUControlWord;
          }
          puVar1 = (uint *)(*(int *)((int)this + 4) + 200);
          *puVar1 = *puVar1 | 4;
          *(undefined1 *)(*(int *)((int)this + 4) + 0xaf) = 1;
          if (*(int *)((int)this + 0x108) == 0) {
            if ((*(uint *)((int)this + 0x1b8) & 0x8000) != 0) {
              FUN_10023f43(*(void **)((int)this + 0xfc),0);
            }
          }
          else {
            FUN_1002928a(*(int *)((int)this + 0x108));
          }
          if (DAT_1006c238 != (int *)0x0) {
            (**(code **)(*DAT_1006c238 + 0x24))
                      (*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
          }
        }
      }
    }
  }
LAB_1002ad93:
  LeaveCriticalSection(DAT_1006c254);
  return iVar5;
}

